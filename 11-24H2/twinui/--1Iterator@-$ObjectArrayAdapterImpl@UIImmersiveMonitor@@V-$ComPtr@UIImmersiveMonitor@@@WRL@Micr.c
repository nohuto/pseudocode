/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1800A7BBC
 * Callers:
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$2 @ 0x1803B8FD5 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$3 @ 0x1803B8FE7 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$1 @ 0x1803BAED5 (_CompactOverlayPositioner--ControlGained_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a____::_1_::dtor$1 @ 0x1803BAF5C (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a____-.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308____::_1_::dtor$2 @ 0x1803BAF6E (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308____-.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$1 @ 0x1803BAF80 (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a____::_1_::dtor$2 @ 0x1803BAF92 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec3_ea_1803BAF92.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::~Iterator(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
