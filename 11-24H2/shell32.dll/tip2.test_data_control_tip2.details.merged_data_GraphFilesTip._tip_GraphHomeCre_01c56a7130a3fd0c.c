/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ
 */

void __fastcall tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v2 + 2));
    v3 = *a1;
    *a1 = 0LL;
    if ( v3 )
    {
      tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release(v3);
    }
  }
  if ( *a1 )
  {
    tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release(*a1);
  }
}
