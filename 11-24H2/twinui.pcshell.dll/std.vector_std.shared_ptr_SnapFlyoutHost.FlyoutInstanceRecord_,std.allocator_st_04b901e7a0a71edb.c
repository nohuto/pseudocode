/*
 * XREFs of ??1?$vector@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _SnapFlyoutHost::SnapFlyoutHost_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::~vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>(
        void **a1)
{
  std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::_Tidy(a1);
}
