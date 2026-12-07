/*
 * XREFs of ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 * Callers:
 *     ?AddFirstView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     ?AddGhostStatusFlag@CImmersiveApp@@UEAAJW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0004@@@Z
 *     ?HandleSessionIdleStateChanged@CImmersiveApp@@UEAAXW4SESSION_IDLE_STATE@@@Z
 *     ?IncrementGhostAnimationWaitCountInternal@CImmersiveApp@@UEAAJI@Z
 *     ?PrepareApplicationForLaunch@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUITaskWindow@@@Z
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?OnSystemVisualChanged@CSplashScreen@@QEAAXW4FRAME_SYSTEM_VISUAL@@@Z
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_SdLL
 */

void __fastcall CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // esi
  int v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]

  v3 = a3;
  v4 = a2;
  v6 = *(_QWORD *)&WPP_GLOBAL_Control;
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v7 = *(_QWORD *)(a1 + 152);
    v11 = a3;
    v10 = a2;
    v9 = *(_DWORD *)(v7 + 584);
    WPP_SF_SdLL(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), a2, a3, *(const wchar_t **)(v7 + 576), v9, v10, v11);
    v6 = *(_QWORD *)&WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(a1 + 204) )
  {
    if ( (*(_BYTE *)(v6 + 28) & 1) != 0 && *(_BYTE *)(v6 + 25) >= 4u )
    {
      WPP_SF_(*(_QWORD *)(v6 + 16), 0x14u, &WPP_f26637f711bb32cbd25b0bd5f8e98646_Traceguids);
    }
    CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus(a1, v3);
  }
  else
  {
    CImmersiveApp::CImmersiveWindowCollection::_SetGhostStatus((CImmersiveApp::CImmersiveWindowCollection *)a1, v3);
    if ( *(_DWORD *)(a1 + 200) )
    {
      v4 = *(_DWORD *)(a1 + 200);
    }
    v8 = -v4;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 48LL))(
      *(_QWORD *)(a1 + 144),
      2 - (unsigned int)(v8 != 0));
    CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged((CImmersiveApp::CImmersiveWindowCollection *)a1);
    CSplashScreen::OnSystemVisualChanged(*(_QWORD *)(a1 + 240), (volatile int *)(2 - (unsigned int)(v8 != 0)));
  }
}
