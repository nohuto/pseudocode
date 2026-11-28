/*
 * XREFs of ??1?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18045BEC8
 * Callers:
 *     _CDiscImageMountVerb::InvokeCommandAsync_::_1_::dtor$0 @ 0x1806080F1 (_CDiscImageMountVerb--InvokeCommandAsync_--_1_--dtor$0.c)
 *     _CElevatableDiscImageMount::Mount_::_1_::dtor$0 @ 0x18060816F (_CElevatableDiscImageMount--Mount_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(
        void **a1)
{
  return wil::com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>(a1);
}
