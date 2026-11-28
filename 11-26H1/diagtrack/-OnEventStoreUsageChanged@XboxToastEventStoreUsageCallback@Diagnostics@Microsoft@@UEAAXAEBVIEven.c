/*
 * XREFs of ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180174320
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x18017461C (-ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AE.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  _DWORD *v8; // rax
  int v9; // eax
  size_t Size; // [rsp+38h] [rbp-D0h]
  unsigned int Buffer; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v12[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __m128i v13; // [rsp+58h] [rbp-B0h] BYREF
  int Src[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v15[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v16; // [rsp+88h] [rbp-80h] BYREF
  int v17[4]; // [rsp+98h] [rbp-70h] BYREF
  signed __int64 v18[139]; // [rsp+A8h] [rbp-60h] BYREF
  int v19[4]; // [rsp+500h] [rbp+3F8h] BYREF
  int v20; // [rsp+518h] [rbp+410h]
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  if ( *((_QWORD *)this + 2) + 10000LL <= GetTickCount64() )
  {
    *(double *)Src = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
    v4 = (unsigned int)(int)*(double *)Src;
    v12[0] = v4 * v5;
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
        v13.m128i_i64[0] = (__int64)L"SqliteEventStore_RealTimeBufferCriticallyFull_0";
        v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SqliteEventStore_RealTimeBufferCriticallyFull_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v17,
          (__int64)&v13,
          0x1000000LL,
          0x200000000000LL,
          0,
          2,
          0);
        v13.m128i_i64[0] = (__int64)L"BytesUsed";
        v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"BytesUsed");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v17, (__m128i *)v19, &v13, v12);
        v12[0] = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
        v13.m128i_i64[0] = (__int64)L"EventStoreSize";
        v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventStoreSize");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v17, (__m128i *)v19, &v13, v12);
        v7 = std::_WChar_traits<wchar_t>::length((__int64)L"PercentFull");
        v13.m128i_i64[0] = (__int64)L"PercentFull";
        v13.m128i_i64[1] = v7;
        *(_OWORD *)&v15[1] = *(_OWORD *)v19;
        LODWORD(Size) = 8;
        JsonBuilder::AddValue(v18, &v16, 0, (__int64)&v15[1], (char **)&v13, 0xF8u, Size, (char *)Src);
        *(double *)Src = COERCE_DOUBLE(Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0));
        if ( *(double *)Src != 0.0 && v20 )
        {
          v13.m128i_i64[0] = (__int64)L"PercentFull";
          v13.m128i_i64[1] = v7;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v17,
            &v16,
            (__int64)v19,
            &v13,
            (char *)Src);
        }
        *(_OWORD *)&v15[1] = 0LL;
        v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               v12,
               (__int64)&v15[1]);
        v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
               *v8);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x35B,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      }
    }
  }
}
