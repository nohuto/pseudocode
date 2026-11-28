/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802DAC68
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180188D90 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     _CDefView::FilterByCondition_::_1_::dtor$3 @ 0x180601C08 (_CDefView--FilterByCondition_--_1_--dtor$3.c)
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E6458 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ @ 0x1802ED0DC (-Release@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_data_control<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>(
        void **a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)v2 + 8);
    v3 = *a1;
    *a1 = 0LL;
    if ( v3 )
      tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::Release(v3);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>(a1);
}
