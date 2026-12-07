/*
 * XREFs of ?set_flag_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z
 * Callers:
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 * Callees:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 */

void __fastcall tip2::details::shared_data<1,0,0>::set_flag_without_lock(__int64 a1, __int16 a2, __int64 a3)
{
  if ( tip2::details::shared_data<1,0,0>::begin_update(a1) )
  {
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(a1, a2, a3);
  }
  tip2::details::shared_data<1,0,0>::end_update(a1);
}
