/*
 * XREFs of ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18012B310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x18012B5B4 (-ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AE.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x1801838E0 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __m128i v8; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int Buffer; // [rsp+58h] [rbp-B0h] BYREF
  int Buffer_4; // [rsp+5Ch] [rbp-ACh] BYREF
  double v11; // [rsp+60h] [rbp-A8h]
  int v12[282]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v13[3]; // [rsp+4D0h] [rbp+3C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  if ( *((_QWORD *)this + 2) + 10000LL <= GetTickCount64() )
  {
    v11 = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
    v4 = (unsigned int)(int)v11;
    Buffer_4 = v4 * v5;
    Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::ConvertDoubleToCacheStorageThreshold(v4, &Buffer);
    v6 = Buffer;
    if ( Buffer <= *((_DWORD *)this + 2) || Buffer == 65 )
    {
      if ( Buffer == 64 )
        *((_DWORD *)this + 2) = 64;
    }
    else
    {
      if ( Buffer == 95 )
        Buffer = 2;
      else
        Buffer = Buffer == 90;
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 2) = v6;
      *((_QWORD *)this + 2) = GetTickCount64();
      if ( v6 == 95 )
      {
        v8.m128i_i64[0] = (__int64)L"SqliteEventStore_RealTimeBufferCriticallyFull_0";
        v8.m128i_i64[1] = 47LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v12,
          (__int128 *)v8.m128i_i8,
          0x1000000LL,
          0x200000000000LL,
          0,
          2,
          0);
        v8.m128i_i64[0] = (__int64)L"BytesUsed";
        v8.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, v13, &v8, (char *)&Buffer_4);
        Buffer_4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
        v8.m128i_i64[0] = (__int64)L"EventStoreSize";
        v8.m128i_i64[1] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v12, v13, &v8, (char *)&Buffer_4);
        v8.m128i_i64[0] = (__int64)L"PercentFull";
        v8.m128i_i64[1] = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((int)v12, (int)v13);
        v8 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &Buffer_4,
          (unsigned __int64)&v8);
        v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v12);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x35B,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v7);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
      }
    }
  }
}
