/*
 * XREFs of ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180328DE0
 * Callers:
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031F5DC (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180171E8C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::EventTranscriptManager::ReportQueryTimedOut(
        _DWORD a1,
        char a2,
        __int64 a3,
        __int16 a4,
        char a5,
        __int64 a6,
        ...)
{
  __int64 v7; // rdi
  __int64 v8; // rbx
  _DWORD *v9; // rax
  int v10; // eax
  size_t Size; // [rsp+30h] [rbp-D0h]
  __int64 v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  char Src[16]; // [rsp+50h] [rbp-B0h] BYREF
  int v14[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+70h] [rbp-90h] BYREF
  int v16[4]; // [rsp+80h] [rbp-80h] BYREF
  signed __int64 v17[139]; // [rsp+90h] [rbp-70h] BYREF
  int v18[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  int v19; // [rsp+500h] [rbp+400h]
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]
  __int64 v21; // [rsp+580h] [rbp+480h] BYREF
  va_list va; // [rsp+580h] [rbp+480h]
  va_list va1; // [rsp+588h] [rbp+488h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v21 = va_arg(va1, _QWORD);
  Src[0] = a2;
  *(_QWORD *)v14 = a3;
  v7 = a6;
  v12[0] = (__int64)L"EventTranscriptQueryTimedOut_0";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventTranscriptQueryTimedOut_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v16,
    (__int64)v12,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v12[0] = (__int64)L"Succeeded";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Succeeded");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v16, v18, (__m128i *)v12, Src);
  v12[0] = (__int64)L"ElapsedMillis";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ElapsedMillis");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v16,
    (__m128i *)v18,
    (__m128i *)v12,
    (__int64)v14);
  *(_WORD *)Src = a4;
  v8 = std::_WChar_traits<wchar_t>::length((__int64)L"QueryKind");
  v12[0] = (__int64)L"QueryKind";
  v12[1] = v8;
  *(_OWORD *)v14 = *(_OWORD *)v18;
  LODWORD(Size) = 2;
  JsonBuilder::AddValue(v17, &v15, 0, (__int64)v14, (char **)v12, 0xF6u, Size, Src);
  *(_QWORD *)v14 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v14 && v19 )
  {
    v12[0] = (__int64)L"QueryKind";
    v12[1] = v8;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v16,
      &v15,
      (__int64)v18,
      (__m128i *)v12,
      (char *)v14);
  }
  v12[0] = (__int64)L"HadSid";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"HadSid");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v16, v18, (__m128i *)v12, &a5);
  *(_QWORD *)v14 = *(_QWORD *)(v7 + 8);
  v12[0] = (__int64)L"SearchCriteriaLength";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SearchCriteriaLength");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v16,
    (__m128i *)v18,
    (__m128i *)v12,
    (__int64)v14);
  v12[0] = (__int64)L"NumTags";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"NumTags");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v16,
    (__m128i *)v18,
    (__m128i *)v12,
    (__int64 *)va);
  v12[0] = (__int64)L"CoreDataOnly";
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CoreDataOnly");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v16, v18, (__m128i *)v12, va1);
  *(_OWORD *)v12 = 0LL;
  v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         Src,
         (__int64)v12);
  v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
          *v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE58,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v10);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
}
