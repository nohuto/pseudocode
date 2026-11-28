/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E63C8
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800C5880 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180371850 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E6458 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ @ 0x1800E6654 (-Release@-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(
        LPVOID *a1)
{
  char *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  v2 = (char *)*a1;
  if ( v2 )
  {
    result = tip2::details::shared_data<1,0,0>::end_update(v2 + 8);
    v4 = *a1;
    *a1 = 0LL;
    if ( v4 )
      result = tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release(v4);
  }
  if ( *a1 )
    return tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release(*a1);
  return result;
}
