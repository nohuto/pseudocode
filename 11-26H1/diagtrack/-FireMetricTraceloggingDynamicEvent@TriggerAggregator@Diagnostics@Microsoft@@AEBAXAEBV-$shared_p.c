/*
 * XREFs of ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68
 * Callers:
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802F3028 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1Provider@tld@@QEAA@XZ @ 0x18012DD64 (--1Provider@tld@@QEAA@XZ.c)
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x18012DDA4 (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x18012E204 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 *     ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x18012E5FC (-IsEnabled@Provider@tld@@QEBA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x18029FD84 (-Write@-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z.c)
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802EEE70 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 *     ??$make_unique@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA?AV?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAPEB_W$$QEAE$$QEA_K@Z @ 0x1802F22D4 (--$make_unique@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA-AV-$uniq.c)
 *     ??$make_unique@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA?AV?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@Z @ 0x1802F2348 (--$make_unique@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA-AV-$u.c)
 *     ??1?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x1802F2570 (--1-$unique_ptr@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$Event@V.c)
 *     ??1?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x1802F25A0 (--1-$unique_ptr@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int128 *a4)
{
  const void *v8; // rbx
  __int64 v9; // rax
  __int128 *v10; // rbx
  char *v11; // rdi
  unsigned __int8 v12; // dl
  unsigned __int64 v13; // r8
  _QWORD *v15; // rax
  __int64 v16; // rax
  char v17[8]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v18; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v20; // [rsp+40h] [rbp-49h] BYREF
  __int128 v21; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD *v23; // [rsp+80h] [rbp-9h]
  __int128 v24; // [rsp+88h] [rbp-1h] BYREF
  __int64 v25; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v26; // [rsp+A0h] [rbp+17h]

  v23 = a3;
  v8 = *(const void **)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a2 + 144LL))(*a2, &v21);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a2 + 144LL))(*a2, &v20);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v24, v8, *(_QWORD *)(v9 + 8));
  v10 = &v24;
  if ( v26 > 7 )
    v10 = (__int128 *)v24;
  v11 = (char *)operator new(0x48uLL);
  *(_QWORD *)&v20 = v11;
  *((_QWORD *)v11 + 5) = 0LL;
  *((_QWORD *)v11 + 6) = 0LL;
  tld::detail::GetGuidForNameImpl<wchar_t>(&v21, v10);
  *(_OWORD *)(v11 + 56) = v21;
  tld::Provider::Init<wchar_t>((tld::Provider *)v11);
  *(_QWORD *)&v21 = v11;
  if ( tld::Provider::IsEnabled((tld::Provider *)v11, v12, v13) )
  {
    v19[0] = 1LL;
    v17[0] = 5;
    v15 = a3;
    if ( a3[3] > 7uLL )
      v15 = (_QWORD *)*a3;
    *(_QWORD *)&v20 = v15;
    ((void (__fastcall *)(__int64 *, __int128 *, char *, _QWORD *))std::make_unique<tld::Event<std::vector<unsigned char>>,wchar_t const *,unsigned char,unsigned __int64,0>)(
      &v18,
      &v20,
      v17,
      v19);
    v16 = tld::EventBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(v18, v22, L"Payload");
    std::make_unique<tld::EventBuilder<std::vector<unsigned char>>,tld::EventBuilder<std::vector<unsigned char>>,0>(
      v19,
      v16);
    v20 = *a4;
    Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(a1, v19[0], &v20);
    tld::Event<std::vector<unsigned char>>::Write(v18, v11);
    std::unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>::~unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>(v19);
    std::unique_ptr<tld::Event<std::vector<unsigned char>>>::~unique_ptr<tld::Event<std::vector<unsigned char>>>(&v18);
  }
  tld::Provider::~Provider((tld::Provider *)v11);
  operator delete(v11, (const struct std::nothrow_t *)0x48);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  return std::wstring::_Tidy_deallocate((__int64)a3);
}
