/*
 * XREFs of ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 * Callers:
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     ?SetForceActiveWindowAppearance@CImmersiveApp@@UEAAJH@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::UpdateWindowsWithNewInfo(__int64 a1, __int64 a2, char a3)
{
  CFrameApplicationPresentation *v5; // rcx
  __int64 (__fastcall *v7)(CFrameApplicationPresentation *, struct tagRECT *); // rax
  int DesiredApplicationRect; // eax
  const RECT *v9; // rdx
  unsigned int v10; // edx
  struct tagRECT v12; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(CFrameApplicationPresentation **)(a1 + 144);
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *, struct tagRECT *))(*(_QWORD *)v5 + 128LL);
  if ( v7 == CFrameApplicationPresentation::GetDesiredApplicationRect )
  {
    DesiredApplicationRect = CFrameApplicationPresentation::GetDesiredApplicationRect(v5, &v12);
  }
  else
  {
    DesiredApplicationRect = v7(v5, &v12);
  }
  v9 = &v12;
  if ( DesiredApplicationRect < 0 )
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    CopyRect((LPRECT)(a1 + 16), v9);
  }
  if ( a2 )
  {
    *(_OWORD *)(a1 + 72) = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 40);
  }
  v10 = 2;
  if ( *(_QWORD *)(a1 + 168) && (a3 & 1) != 0 )
  {
    return (unsigned int)CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows(a1) == 1;
  }
  return v10;
}
