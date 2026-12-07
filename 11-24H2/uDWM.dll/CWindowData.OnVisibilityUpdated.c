/*
 * XREFs of ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowVisibilityUpdated@CTransitionVisualController@@QEAAXPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowData::OnVisibilityUpdated(CWindowData **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  CWindowData *v4; // rcx
  CDesktopManager *v5; // rax
  CTransitionVisualController *v6; // rcx
  __int64 ****v7; // rcx
  __int64 (__fastcall *v8)(__int64 ****, struct CWindowData *); // rax
  signed __int32 v9; // eax
  unsigned int v11; // [rsp+20h] [rbp-18h]

  CWindowData::CheckOwnedWindowEligibility((CWindowData *)this);
  v2 = CWindowData::NotifyRepresentationChanged((CWindowData *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v11 = 764;
    goto LABEL_13;
  }
  v4 = this[75];
  if ( v4 )
  {
    v2 = CWindowData::NotifyRepresentationChanged(v4);
    v3 = v2;
    if ( v2 < 0 )
    {
      v11 = 767;
LABEL_13:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v11, 0LL);
      return v3;
    }
  }
  v5 = CDesktopManager::s_pDesktopManagerInstance;
  v6 = (CTransitionVisualController *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
  if ( v6 )
  {
    CTransitionVisualController::OnWindowVisibilityUpdated(v6, (struct CWindowData *)this);
    v5 = CDesktopManager::s_pDesktopManagerInstance;
  }
  v7 = (__int64 ****)*((_QWORD *)v5 + 59);
  v8 = (__int64 (__fastcall *)(__int64 ****, struct CWindowData *))(*v7)[27];
  if ( v8 == CCaptureManager::OnWindowVisibilityUpdated )
  {
    v9 = CCaptureManager::OnWindowVisibilityUpdated(v7, (struct CWindowData *)this);
  }
  else
  {
    v9 = v8(v7, (struct CWindowData *)this);
  }
  v3 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x308u, 0LL);
  }
  return v3;
}
