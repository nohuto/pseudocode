/*
 * XREFs of ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180145D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014609C (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTrace(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  int started; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 result; // rax
  _DWORD *v14; // rax
  int v15; // eax
  size_t Size; // [rsp+30h] [rbp-528h]
  unsigned int v17[4]; // [rsp+40h] [rbp-518h] BYREF
  int v18[4]; // [rsp+50h] [rbp-508h] BYREF
  __int64 v19; // [rsp+60h] [rbp-4F8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-4F0h]
  __int128 v21; // [rsp+70h] [rbp-4E8h] BYREF
  int v22[4]; // [rsp+80h] [rbp-4D8h] BYREF
  signed __int64 v23[114]; // [rsp+90h] [rbp-4C8h] BYREF
  _BYTE v24[120]; // [rsp+420h] [rbp-138h] BYREF
  _BYTE v25[80]; // [rsp+498h] [rbp-C0h] BYREF
  int v26[4]; // [rsp+4E8h] [rbp-70h] BYREF
  int v27; // [rsp+500h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v7 = started;
    v17[0] = started;
    if ( started >= 0 )
    {
      v19 = (__int64)L"AotSlot_AOTStarted_0";
      v20 = std::_WChar_traits<wchar_t>::length((__int64)L"AotSlot_AOTStarted_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v22,
        (__int64)&v19,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v8 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
      v19 = (__int64)L"ScenarioId";
      v20 = v8;
      *(_OWORD *)v18 = *(_OWORD *)v26;
      LODWORD(Size) = 16;
      JsonBuilder::AddValue(v23, &v21, 0, (__int64)v18, (char **)&v19, 0xFBu, Size, (char *)this + 8);
      v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
      if ( v19 && v27 )
      {
        *(_QWORD *)v18 = L"ScenarioId";
        *(_QWORD *)&v18[2] = v8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v22,
          &v21,
          (__int64)v26,
          (__m128i *)v18,
          (char *)&v19);
      }
      v19 = *((_QWORD *)this + 3);
      *(_QWORD *)v18 = L"Hash";
      *(_QWORD *)&v18[2] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v22,
        (__m128i *)v26,
        (__m128i *)v18,
        (__int64)&v19);
      v17[0] = 0;
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
             0);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
      std::wstring::_Tidy_deallocate((__int64)v25);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v24);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v22, v10, v11, v12);
      return v7;
    }
    if ( started == -2147024664 || started == -2147024891 )
    {
      result = 0LL;
    }
    else
    {
      if ( started != -2147024713 )
      {
        *(_QWORD *)v18 = L"AotSlot_AOTStartFailed_0";
        *(_QWORD *)&v18[2] = std::_WChar_traits<wchar_t>::length((__int64)L"AotSlot_AOTStartFailed_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v22,
          (__int64)v18,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_QWORD *)v18 = L"ErrorCode";
        *(_QWORD *)&v18[2] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
          (__int64)v22,
          (__int64)v26,
          (__m128i *)v18,
          (char *)v17);
        *(_OWORD *)v18 = 0LL;
        v14 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v19,
                (__int64)v18);
        v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
                *v14);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x72,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
        return v17[0];
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x77,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v6);
  }
  return result;
}
