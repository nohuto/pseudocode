/*
 * XREFs of ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 * Callees:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 */

void __fastcall tip2::details::shared_data<1,0,0>::update_from_test_info(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  *(_DWORD *)(a1 + 64) |= *(_DWORD *)(a2 + 20);
  if ( *(_QWORD *)(a2 + 24) )
  {
    tip2::details::shared_data<1,0,0>::deserialize_data(a1, a2, a3);
  }
  else
  {
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 16);
  }
}
