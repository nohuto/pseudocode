/*
 * XREFs of ??DIterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x180099CC4
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___ @ 0x1802D0C9C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802D0DA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___ @ 0x1802D0EA4 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::operator*(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
