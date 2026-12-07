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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  struct _KTHREAD *v8; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v10; // r15
  OUTPUTDUPL_CONTEXT **v11; // rbx
  unsigned int i; // esi
  __int64 v13; // rax
  bool v14; // zf
  __int64 Type; // rdx
  int DirtyRects; // eax
  int v17; // esi
  char *Buffer; // rax
  char *v19; // rbx
  OUTPUTDUPL_MGR *v20; // rcx
  OUTPUTDUPL_MGR *v21; // rcx
  __int64 v22; // r8
  UINT v23; // eax
  DXGDIAGNOSTICS *v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-58h]
  _BYTE v27[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (struct DXGFASTMUTEX *const)v4, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  v8 = *(struct _KTHREAD **)(v4 + 24);
  CurrentThread = KeGetCurrentThread();
  v10 = CurrentProcess;
  if ( v8 != CurrentThread )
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
  v11 = *(OUTPUTDUPL_CONTEXT ***)(v4 + 48);
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 2) )
    {
      goto LABEL_12;
    }
    if ( *v11 )
    {
      v13 = PsGetCurrentProcess(CurrentThread, v8);
      CurrentThread = *v11;
      v14 = *((_QWORD *)*v11 + 3) == v13;
    }
    else
    {
      v14 = v10 == 0;
    }
    if ( v14 )
    {
      break;
    }
    ++v11;
  }
  if ( v11 )
  {
    Type = a2->Type;
    if ( !(_DWORD)Type )
    {
      DirtyRects = OUTPUTDUPL_CONTEXT::GetDirtyRects(*v11, a2);
LABEL_11:
      v17 = DirtyRects;
      goto LABEL_13;
    }
    if ( (_DWORD)Type == 1 )
    {
      DirtyRects = OUTPUTDUPL_CONTEXT::GetMoveRects(*v11, a2);
      goto LABEL_11;
    }
    WdLogSingleEntry1(2LL, Type);
    v26 = a2->Type;
    WdLogGlobalForLineNumber = 1920;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid output duplication meta data type: ",
      v26,
      0LL,
      0LL,
      0LL,
      0LL);
    v17 = -1073741811;
  }
  else
  {
LABEL_12:
    v17 = -1073741275;
  }
LABEL_13:
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
  {
    Buffer = (char *)AUTOEXPANDALLOCATION::GetBuffer(
                       *(AUTOEXPANDALLOCATION **)(v4 + 56),
                       a2->BufferSizeRequired + 72,
                       0);
    v19 = Buffer;
    if ( Buffer )
    {
      memset(Buffer, 0, 0x48uLL);
      OUTPUTDUPL_MGR::InitializePacketHeader(v20, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v19);
      v23 = a2->BufferSizeRequired + 72;
      *((_DWORD *)v19 + 12) = 8;
      *((_DWORD *)v19 + 1) = v23;
      *((_DWORD *)v19 + 13) = a2->VidPnSourceId;
      *((_DWORD *)v19 + 14) = a2->Type;
      *((_DWORD *)v19 + 15) = a2->BufferSizeSupplied;
      *((_DWORD *)v19 + 16) = a2->BufferSizeRequired;
      *((_DWORD *)v19 + 17) = v17;
      if ( v17 >= 0 )
      {
        memmove(v19 + 72, a2->pBuffer, a2->BufferSizeRequired);
      }
      if ( bTracingEnabled )
      {
        OUTPUTDUPL_MGR::LogEtw(v21, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v19, v22);
      }
      v24 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 10);
      if ( v24 )
      {
        DXGDIAGNOSTICS::WriteDiagnosticEntry(v24, (struct _DXGK_DIAG_HEADER *)v19);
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
      v17 = -1073741801;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
  return (unsigned int)v17;
}
