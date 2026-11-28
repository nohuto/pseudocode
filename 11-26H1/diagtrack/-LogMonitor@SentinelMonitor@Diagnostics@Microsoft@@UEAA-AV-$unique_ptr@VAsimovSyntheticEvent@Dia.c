/*
 * XREFs of ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1801A9CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::SentinelMonitor::LogMonitor(
        char **a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  Microsoft::Diagnostics::IAsimovEvent *v4; // r10
  Microsoft::Diagnostics::IAsimovEvent *v5; // rdi
  __m128i v7; // [rsp+50h] [rbp-10h] BYREF
  void *v8; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v9; // [rsp+A0h] [rbp+40h]

  if ( *((_DWORD *)a1 + 22) == *((_DWORD *)a1 + 21) )
  {
    *a2 = 0LL;
  }
  else
  {
    v8 = operator new(0x4A0uLL);
    v7.m128i_i64[0] = (__int64)L"SentinelMonitor_0";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SentinelMonitor_0");
    v5 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
           v4,
           (__int64)&v7,
           0x1000000LL,
           0x800000000000LL,
           1,
           0,
           0);
    v9 = v5;
    v7.m128i_i64[0] = (__int64)L"EventName";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventName");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      a1 + 1);
    v7.m128i_i64[0] = (__int64)L"MonitorSn";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MonitorSn");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      (_DWORD *)a1 + 16);
    v7.m128i_i64[0] = (__int64)L"EventSnFirst";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventSnFirst");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      (_DWORD *)a1 + 18);
    LODWORD(v8) = *((_DWORD *)a1 + 17) - 1;
    v7.m128i_i64[0] = (__int64)L"EventSnLast";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventSnLast");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      &v8);
    v7.m128i_i64[0] = (__int64)L"SentinelSnFirst";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SentinelSnFirst");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      (_DWORD *)a1 + 22);
    LODWORD(v8) = *((_DWORD *)a1 + 21) - 1;
    v7.m128i_i64[0] = (__int64)L"SentinelSnLast";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SentinelSnLast");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      &v8);
    v7.m128i_i64[0] = (__int64)L"ConsumerCount";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ConsumerCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      a1[5]);
    v7.m128i_i64[0] = (__int64)L"TriggerCount";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      (_DWORD *)a1[5] + 1);
    v7.m128i_i64[0] = (__int64)L"EventStoreCount";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventStoreCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      (_DWORD *)a1[5] + 2);
    v7.m128i_i64[0] = (__int64)L"UploadedCount";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadedCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v5,
      (__m128i *)((char *)v5 + 1128),
      &v7,
      (_DWORD *)a1[5] + 3);
    (*((void (__fastcall **)(char **))*a1 + 3))(a1);
    (*((void (__fastcall **)(char **))*a1 + 2))(a1);
    *a2 = v5;
  }
  return a2;
}
