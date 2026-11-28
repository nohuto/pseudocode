/*
 * XREFs of ?MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@VTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1802E59D4
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180195D98 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::MakeTelemetryAssertEvent(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int128 *a2,
        __int64 a3,
        char a4,
        char a5)
{
  __int128 v7; // [rsp+50h] [rbp-18h] BYREF

  v7 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a1, &v7, a3, 0x400000000000LL, a4, a5, 0, 4);
  *((_BYTE *)a1 + 697) |= 0x10u;
  return a1;
}
