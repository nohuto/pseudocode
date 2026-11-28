/*
 * XREFs of ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180123788
 * Callers:
 *     ?QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801529E0 (-QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Micr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180123850 (-QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F228 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018F8E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x18022AF98 (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUData(
        Microsoft::Diagnostics::IdleCPUResource *a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edi
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  const char *v8; // r9
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  SystemTime.QuadPart = 0LL;
  v3 = Microsoft::Diagnostics::IdleCPUResource::QueryCPUAvailableTime(a1, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v5 = NtQuerySystemTime(&SystemTime);
  if ( v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x8B,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
             (const char *)(unsigned int)v5,
             v9[0]);
  v9[0] = v11;
  v9[1] = SystemTime.QuadPart;
  v6 = *(_QWORD *)(a2 + 8);
  if ( v6 != *(_QWORD *)(a2 + 16) )
  {
    std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(a2, v9);
    return 0LL;
  }
  try
  {
    std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(a2, v6, v9);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x91,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
                           v8);
  }
  return 0LL;
}
