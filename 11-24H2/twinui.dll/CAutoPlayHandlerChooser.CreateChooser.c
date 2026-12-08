/*
 * XREFs of ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z
 * Callees:
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ
 *     ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

__int64 __fastcall CAutoPlayHandlerChooser::CreateChooser(LONG_PTR dwNewLong)
{
  __int64 (*v2)(HWND, unsigned int, unsigned __int64, __int64); // rdx

  if ( (int)CDUIResourceManager::InitThread((__int64)g_AutoPlayDUILifetimeManager, 0x10002u, 0) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && (int)CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(dwNewLong, v2) >= 0
      && (int)CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)g_AutoPlayDUILifetimeManager,
                L"main",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)(dwNewLong + 232)) >= 0
      && (int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                dwNewLong + 176,
                *(_QWORD *)(dwNewLong + 232),
                dwNewLong) >= 0 )
    {
      CAutoPlayHandlerChooser::_SetTitle((CAutoPlayHandlerChooser *)dwNewLong);
      (*(void (__fastcall **)(LONG_PTR, _QWORD, _QWORD))(*(_QWORD *)dwNewLong + 208LL))(dwNewLong, 0LL, 0LL);
      StartMessagePump();
      if ( *(_QWORD *)(dwNewLong + 216) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
          && WPP_GLOBAL_Control[1].Level >= 4u )
        {
          WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xAu, (__int64)&WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(dwNewLong + 216) + 40LL))(*(_QWORD *)(dwNewLong + 216));
      }
    }
    CDUIResourceManager::UninitThread(g_AutoPlayDUILifetimeManager);
  }
  return 0LL;
}
