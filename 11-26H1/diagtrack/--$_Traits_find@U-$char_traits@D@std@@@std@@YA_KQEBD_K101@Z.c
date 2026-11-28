/*
 * XREFs of ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18010527C
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180104ED8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180105240 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x1801CD4E0 (nlohmann--json_abi_v3_11_2--detail--unescape_std--basic_string_char_std--char_traits_char__std--.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x18023D930 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@_K@Z @ 0x1802FDA14 (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     __std_search_1 @ 0x1801FE360 (__std_search_1.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<char>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v7; // rbx
  __int64 v8; // rax

  if ( a5 > a2 || a3 > a2 - a5 )
    return -1LL;
  if ( !a5 )
    return a3;
  v7 = a1 + a2;
  v8 = _std_search_1(a3 + a1, a1 + a2, a4);
  if ( v8 == v7 )
    return -1LL;
  else
    return v8 - a1;
}
