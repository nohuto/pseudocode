/*
 * XREFs of ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18008B250
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18008B2D0 (-IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008B344 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008B630 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellNotifier::DisplaySettingsChange(__int64 a1, CImmersiveMonitor *a2, char a3)
{
  CImmersiveShellNotifier *v3; // rbx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(CImmersiveMonitor *__hidden, int *); // rax
  int IsPrimary; // eax
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = (CImmersiveShellNotifier *)(a1 - 88);
  if ( (a3 & 0x68) != 0 )
    CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)(a1 - 88));
  v5 = *(_QWORD *)a2;
  v9 = 0;
  v6 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(v5 + 56);
  if ( v6 == CImmersiveMonitor::IsPrimary )
    IsPrimary = CImmersiveMonitor::IsPrimary(a2, &v9);
  else
    IsPrimary = v6(a2, &v9);
  if ( IsPrimary >= 0 && v9 )
    CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(v3);
  return 0LL;
}
