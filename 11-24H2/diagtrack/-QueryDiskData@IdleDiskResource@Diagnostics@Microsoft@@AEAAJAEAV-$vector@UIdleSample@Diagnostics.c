/*
 * XREFs of ?QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180126664
 * Callers:
 *     ?QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801535C0 (-QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Mic.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F388 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x18022C2D8 (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDiskResource::QueryDiskData(__int64 a1, __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // r14
  const char *v6; // r9
  __int64 v7; // rdx
  DWORD BytesReturned; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-A0h] BYREF
  int OutBuffer; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v12[28]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v13; // [rsp+80h] [rbp-68h]
  __int64 v14; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( i >= (*(_QWORD *)(a1 + 64) - v5) >> 3 )
      return 0LL;
    OutBuffer = 0;
    memset_0(v12, 0, 0x54uLL);
    BytesReturned = 0;
    if ( !DeviceIoControl(*(HANDLE *)(v5 + 8 * i), 0x70020u, 0LL, 0, &OutBuffer, 0x58u, &BytesReturned, 0LL) )
      break;
    v10[0] = v13;
    v10[1] = v14;
    v7 = *(_QWORD *)(a2 + 8);
    if ( v7 == *(_QWORD *)(a2 + 16) )
      std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(a2, v7, v10);
    else
      std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(a2, v10);
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x6A,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
           v6);
}
