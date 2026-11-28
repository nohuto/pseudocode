/*
 * XREFs of ??$?0AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@AEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180127F48
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *FastFailOnErr; // rax
  _QWORD *v6; // rdx
  __int64 v7; // rax

  *a1 = a2;
  a1[1] = 0LL;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(0x20uLL);
  a1[1] = FastFailOnErr;
  v6 = FastFailOnErr;
  FastFailOnErr[2] = 0LL;
  FastFailOnErr[3] = 0LL;
  v7 = a3[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v6[2] = *a3;
  v6[3] = a3[1];
  return a1;
}
