/*
 * XREFs of ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 * Callers:
 *     _lambda_2348832400fa9218d4247e5b02438479_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?GetMoveRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogEtw@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::GetMetaData(OUTPUTDUPL_MGR *this, struct _D3DKMT_OUTPUTDUPL_METADATA *a2)
{
  __int64 v4; // r14
  __int64 CurrentProcess; // r15
  OUTPUTDUPL_CONTEXT **v6; // rbx
  unsigned int i; // esi
  __int64 Type; // rdx
  int DirtyRects; // eax
  int v11; // esi
  char *Buffer; // rax
  char *v13; // rbx
  OUTPUTDUPL_MGR *v14; // rcx
  OUTPUTDUPL_MGR *v15; // rcx
  __int64 v16; // r8
  UINT v17; // eax
  DXGDIAGNOSTICS *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-58h]
  _BYTE v21[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGFASTMUTEX *const)v4, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  CurrentProcess = PsGetCurrentProcess();
  if ( *(struct _KTHREAD **)(v4 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1758;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pContextList->Mutex.IsOwner()",
      1758LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *(OUTPUTDUPL_CONTEXT ***)(v4 + 48);
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 2) )
    {
      goto LABEL_12;
    }
    if ( *v6 ? *((_QWORD *)*v6 + 3) == PsGetCurrentProcess() : CurrentProcess == 0 )
    {
      break;
    }
    ++v6;
  }
  if ( v6 )
  {
    Type = a2->Type;
    if ( !(_DWORD)Type )
    {
      DirtyRects = OUTPUTDUPL_CONTEXT::GetDirtyRects(*v6, a2);
LABEL_11:
      v11 = DirtyRects;
      goto LABEL_13;
    }
    if ( (_DWORD)Type == 1 )
    {
      DirtyRects = OUTPUTDUPL_CONTEXT::GetMoveRects(*v6, a2);
      goto LABEL_11;
    }
    WdLogSingleEntry1(2LL, Type);
    v20 = a2->Type;
    WdLogGlobalForLineNumber = 1920;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid output duplication meta data type: ",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    v11 = -1073741811;
  }
  else
  {
LABEL_12:
    v11 = -1073741275;
  }
LABEL_13:
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
  {
    Buffer = (char *)AUTOEXPANDALLOCATION::GetBuffer(
                       *(AUTOEXPANDALLOCATION **)(v4 + 56),
                       a2->BufferSizeRequired + 72,
                       0);
    v13 = Buffer;
    if ( Buffer )
    {
      memset(Buffer, 0, 0x48uLL);
      OUTPUTDUPL_MGR::InitializePacketHeader(v14, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v13);
      v17 = a2->BufferSizeRequired + 72;
      *((_DWORD *)v13 + 12) = 8;
      *((_DWORD *)v13 + 1) = v17;
      *((_DWORD *)v13 + 13) = a2->VidPnSourceId;
      *((_DWORD *)v13 + 14) = a2->Type;
      *((_DWORD *)v13 + 15) = a2->BufferSizeSupplied;
      *((_DWORD *)v13 + 16) = a2->BufferSizeRequired;
      *((_DWORD *)v13 + 17) = v11;
      if ( v11 >= 0 )
      {
        memmove(v13 + 72, a2->pBuffer, a2->BufferSizeRequired);
      }
      if ( bTracingEnabled )
      {
        OUTPUTDUPL_MGR::LogEtw(v15, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v13, v16);
      }
      v18 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 10);
      if ( v18 )
      {
        DXGDIAGNOSTICS::WriteDiagnosticEntry(v18, (struct _DXGK_DIAG_HEADER *)v13);
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1940;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to expand tmp buffer for meta data logging packet.",
        1940LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v11 = -1073741801;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
  return (unsigned int)v11;
}
