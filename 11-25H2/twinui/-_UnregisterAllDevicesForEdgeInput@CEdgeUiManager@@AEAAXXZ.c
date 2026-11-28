/*
 * XREFs of ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1800BBA5C
 * Callers:
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180047140 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800BB9D0 (-DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 * Callees:
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800BBAB0 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 */

void __fastcall CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(CEdgeUiManager *this)
{
  int v2; // eax
  __int64 i; // rbx

  v2 = *((_DWORD *)this + 84) - 1;
  for ( i = v2;
        i >= 0;
        CEdgeUiManager::UnregisterWithDeviceIfApplicable(
          (CEdgeUiManager *)((char *)this + 152),
          *(void **)(*((_QWORD *)this + 41) + 8 * i--)) )
  {
    ;
  }
}
