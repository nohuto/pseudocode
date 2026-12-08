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
  __int64 v4; // rbx
  __int64 CurrentProcess; // r14
  OUTPUTDUPL_CONTEXT **v6; // rbx
  unsigned int i; // edi
  bool v8; // zf
  unsigned int v9; // ebx
  _BYTE v11[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)v4, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  CurrentProcess = PsGetCurrentProcess();
  if ( *(struct _KTHREAD **)(v4 + 24) != KeGetCurrentThread() )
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
  v6 = *(OUTPUTDUPL_CONTEXT ***)(v4 + 48);
  for ( i = 0; i < *((_DWORD *)this + 2); ++i )
  {
    if ( *v6 )
    {
      v8 = *((_QWORD *)*v6 + 3) == PsGetCurrentProcess();
    }
    else
    {
      v8 = CurrentProcess == 0;
    }
    if ( v8 )
    {
      if ( v6 )
      {
        v9 = OUTPUTDUPL_CONTEXT::ReleaseFrame(*v6, a2);
        goto LABEL_10;
      }
      break;
    }
    ++v6;
  }
  v9 = -1073741275;
LABEL_10:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return v9;
}
