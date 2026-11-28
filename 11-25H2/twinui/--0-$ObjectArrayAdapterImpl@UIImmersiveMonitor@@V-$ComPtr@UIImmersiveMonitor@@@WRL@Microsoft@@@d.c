/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18008B7D4
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___ @ 0x1802CFA9C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802CFBA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___ @ 0x1802CFCA4 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4);
  return a1;
}
