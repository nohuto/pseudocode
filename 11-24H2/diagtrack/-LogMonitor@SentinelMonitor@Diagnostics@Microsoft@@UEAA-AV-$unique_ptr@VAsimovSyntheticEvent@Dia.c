/*
 * XREFs of ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180184AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D01A0 (--$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@01.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::SentinelMonitor::LogMonitor(
        _DWORD *a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  Microsoft::Diagnostics::IAsimovEvent *v4; // rsi
  char *v5; // r9
  char *v6; // r9
  char *v7; // r9
  __int64 v9[2]; // [rsp+50h] [rbp-9h] BYREF
  int v10[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v11[2]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v12; // [rsp+80h] [rbp+27h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *Src; // [rsp+C0h] [rbp+67h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v14; // [rsp+D0h] [rbp+77h]

  if ( a1[22] == a1[21] )
  {
    *a2 = 0LL;
  }
  else
  {
    Src = (Microsoft::Diagnostics::IAsimovEvent *)operator new(0x4A0uLL);
    v9[0] = (__int64)L"SentinelMonitor_0";
    v9[1] = 17LL;
    *(_OWORD *)v10 = *(_OWORD *)v9;
    v4 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
           Src,
           (__int128 *)v10,
           0x1000000LL,
           0x800000000000LL,
           1,
           0,
           0);
    v14 = v4;
    v9[0] = (__int64)L"EventName";
    v9[1] = 9LL;
    *(_OWORD *)v10 = *(_OWORD *)v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v4,
      (__int64)v4 + 1128,
      (__m128i *)v10,
      (char *)a1 + 8);
    v9[0] = (__int64)L"MonitorSn";
    v9[1] = 9LL;
    *(_OWORD *)v10 = *(_OWORD *)v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v10,
      (char *)a1 + 64);
    v9[0] = (__int64)L"EventSnFirst";
    v9[1] = 12LL;
    *(_OWORD *)v10 = *(_OWORD *)v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v10,
      (char *)a1 + 72);
    LODWORD(Src) = a1[17] - 1;
    *(_QWORD *)v10 = L"EventSnLast";
    *(_QWORD *)&v10[2] = 11LL;
    v9[0] = (__int64)L"EventSnLast";
    v9[1] = 11LL;
    *(_OWORD *)v11 = *(_OWORD *)((char *)v4 + 1128);
    JsonBuilder::AddValue((signed __int64 *)v4 + 2, &v12, 0, (__int64)v11, (char **)v9, 0xF6u, 4u, (char *)&Src);
    *(_OWORD *)v11 = *(_OWORD *)v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      (__int64)v11);
    *(_QWORD *)v10 = L"SentinelSnFirst";
    *(_QWORD *)&v10[2] = 15LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v11,
      (char *)a1 + 88);
    LODWORD(Src) = a1[21] - 1;
    v9[0] = (__int64)L"SentinelSnLast";
    v9[1] = 14LL;
    *(_QWORD *)v10 = L"SentinelSnLast";
    *(_QWORD *)&v10[2] = 14LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    *(_OWORD *)v10 = *(_OWORD *)((char *)v4 + 1128);
    JsonBuilder::AddValue((signed __int64 *)v4 + 2, &v12, 0, (__int64)v10, (char **)v11, 0xF6u, 4u, (char *)&Src);
    *(_OWORD *)v11 = *(_OWORD *)v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<unsigned long>(
      (__int64)v4,
      (__int64)v4 + 1128,
      (__int64)v11);
    *(_QWORD *)v10 = L"ConsumerCount";
    *(_QWORD *)&v10[2] = 13LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v11,
      *((char **)a1 + 5));
    v5 = (char *)(*((_QWORD *)a1 + 5) + 4LL);
    *(_QWORD *)v10 = L"TriggerCount";
    *(_QWORD *)&v10[2] = 12LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v11,
      v5);
    v6 = (char *)(*((_QWORD *)a1 + 5) + 8LL);
    *(_QWORD *)v10 = L"EventStoreCount";
    *(_QWORD *)&v10[2] = 15LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v11,
      v6);
    v7 = (char *)(*((_QWORD *)a1 + 5) + 12LL);
    *(_QWORD *)v10 = L"UploadedCount";
    *(_QWORD *)&v10[2] = 13LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v4,
      (__int128 *)((char *)v4 + 1128),
      (__m128i *)v11,
      v7);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v4;
  }
  return a2;
}
