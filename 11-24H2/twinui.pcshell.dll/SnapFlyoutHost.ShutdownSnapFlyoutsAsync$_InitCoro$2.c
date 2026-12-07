/*
 * XREFs of SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_InitCoro$2
 * Callers:
 *     ?ShutdownSnapFlyoutsAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@V?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@Z
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@V?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync__InitCoro_2(
        _DWORD *a1,
        unsigned __int64 a2,
        _BYTE *a3,
        _QWORD *a4,
        __int64 a5)
{
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx

  *(_QWORD *)(a2 + 65) = a5;
  v9 = a2 + 64;
  *(_QWORD *)(a2 + 73) = 0LL;
  *(_QWORD *)(a2 + 81) = 0LL;
  std::list<wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>>::_Alloc_sentinel_and_proxy((_QWORD *)(a2 + 73));
  v10 = *(_QWORD *)(v9 + 9);
  *(_QWORD *)(v9 + 9) = *a4;
  *a4 = v10;
  v11 = *(_QWORD *)(v9 + 17);
  *(_QWORD *)(v9 + 17) = a4[1];
  a4[1] = v11;
  *(_QWORD *)a2 = SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 64) = 0;
  SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1(a2);
}
