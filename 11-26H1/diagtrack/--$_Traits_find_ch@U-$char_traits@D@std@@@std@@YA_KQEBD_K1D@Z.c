/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180047520
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180047670 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180104ED8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801CD298 (-split@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3.c)
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180325728 (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     __std_find_trivial_1 @ 0x1801FE220 (__std_find_trivial_1.c)
 */

__int64 __fastcall std::_Traits_find_ch<std::char_traits<char>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 trivial_1; // rax
  __int64 v8; // rcx

  if ( a3 >= a2 )
    return -1LL;
  v5 = a1 + a2;
  v6 = a3 + a1;
  LOBYTE(a3) = a4;
  trivial_1 = _std_find_trivial_1(v6, v5, a3);
  v8 = -1LL;
  if ( trivial_1 != v5 )
    return trivial_1 - a1;
  return v8;
}
