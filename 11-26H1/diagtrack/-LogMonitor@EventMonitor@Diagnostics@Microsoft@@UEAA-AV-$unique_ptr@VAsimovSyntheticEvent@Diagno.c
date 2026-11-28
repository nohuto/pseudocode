/*
 * XREFs of ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18032C270
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014F2D4 (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x18032C1BC (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CB_WUPrivacyDataType@@_JW4_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::EventMonitor::LogMonitor(
        char **a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  Microsoft::Diagnostics::IAsimovEvent *v4; // rdi
  Microsoft::Diagnostics::IAsimovEvent *v6; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  __m128i v8; // [rsp+60h] [rbp-10h] BYREF
  int v9; // [rsp+A0h] [rbp+30h] BYREF
  char v10; // [rsp+B0h] [rbp+40h] BYREF
  char v11; // [rsp+B8h] [rbp+48h] BYREF

  if ( *((_DWORD *)a1 + 17) == *((_DWORD *)a1 + 18) )
  {
    *a2 = 0LL;
  }
  else
  {
    LOBYTE(v9) = 0;
    v10 = 0;
    v11 = 1;
    v7 = 0x800000000000LL;
    v8.m128i_i64[0] = 0x1000000LL;
    std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[15],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
      &v6,
      (__int64)a2,
      v8.m128i_i64,
      &v7,
      &v11,
      (__int64)&v10,
      (char *)&v9);
    v4 = v6;
    v8.m128i_i64[0] = (__int64)L"EventName";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventName");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      a1 + 1);
    v8.m128i_i64[0] = (__int64)L"MonitorSn";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MonitorSn");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      (_DWORD *)a1 + 16);
    v8.m128i_i64[0] = (__int64)L"EventSnFirst";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventSnFirst");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      (_DWORD *)a1 + 18);
    v9 = *((_DWORD *)a1 + 17) - 1;
    v8.m128i_i64[0] = (__int64)L"EventSnLast";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventSnLast");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      &v9);
    v8.m128i_i64[0] = (__int64)L"ConsumerCount";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ConsumerCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      a1[5]);
    v8.m128i_i64[0] = (__int64)L"TriggerCount";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      (_DWORD *)a1[5] + 1);
    v8.m128i_i64[0] = (__int64)L"EventStoreCount";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventStoreCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      (_DWORD *)a1[5] + 2);
    v8.m128i_i64[0] = (__int64)L"UploadedCount";
    v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadedCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__m128i *)((char *)v4 + 1128),
      &v8,
      (_DWORD *)a1[5] + 3);
    (*((void (__fastcall **)(char **))*a1 + 3))(a1);
    (*((void (__fastcall **)(char **))*a1 + 2))(a1);
    v6 = 0LL;
    *a2 = v4;
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v6);
  }
  return a2;
}
