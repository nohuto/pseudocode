/*
 * XREFs of ?ReleaseFrame@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@Z
 * Callers:
 *     _lambda_693db078d59c16956e85dd4c51bec7d2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseFrame@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OUTPUTDUPL_MGR::ReleaseFrame(OUTPUTDUPL_MGR *this, struct _D3DKMT_OUTPUTDUPL_RELEASE_FRAME *a2)
{
  struct DXGFASTMUTEX *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  struct _KTHREAD *v8; // rdx
  __int64 v9; // r14
  struct _KTHREAD *CurrentThread; // rcx
  OUTPUTDUPL_CONTEXT **v11; // rbx
  unsigned int i; // edi
  __int64 v13; // rax
  bool v14; // zf
  unsigned int v15; // ebx
  _BYTE v17[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, v4, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  v8 = (struct _KTHREAD *)*((_QWORD *)v4 + 3);
  v9 = CurrentProcess;
  CurrentThread = KeGetCurrentThread();
  if ( v8 != CurrentThread )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1702;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pContextList->Mutex.IsOwner()",
      1702LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v4 + 6);
  for ( i = 0; i < *((_DWORD *)this + 2); ++i )
  {
    if ( *v11 )
    {
      v13 = PsGetCurrentProcess(CurrentThread, v8);
      CurrentThread = *v11;
      v14 = *((_QWORD *)*v11 + 3) == v13;
    }
    else
    {
      v14 = v9 == 0;
    }
    if ( v14 )
    {
      if ( v11 )
      {
        v15 = OUTPUTDUPL_CONTEXT::ReleaseFrame(*v11, a2);
        goto LABEL_10;
      }
      break;
    }
    ++v11;
  }
  v15 = -1073741275;
LABEL_10:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  return v15;
}
