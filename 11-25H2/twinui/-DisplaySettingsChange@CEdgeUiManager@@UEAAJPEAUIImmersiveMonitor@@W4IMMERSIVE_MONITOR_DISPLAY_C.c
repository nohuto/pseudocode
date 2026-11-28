/*
 * XREFs of ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800BB9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1800BBA5C (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x1800C84D8 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx

  if ( (a3 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 424);
    if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)(a1 - 96), 1);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 180);
    *(_DWORD *)(a1 + 176) = 0;
    *(_DWORD *)(a1 + 172) = 0;
    *(_DWORD *)(a1 + 168) = 0;
    *(_DWORD *)(a1 + 164) = 0;
    CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)(a1 - 96));
  }
  return 0LL;
}
