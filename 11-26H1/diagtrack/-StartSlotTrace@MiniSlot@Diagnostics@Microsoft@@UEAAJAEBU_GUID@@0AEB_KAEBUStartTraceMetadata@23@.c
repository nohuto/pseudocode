/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801468F0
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
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180146CB0 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  int started; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  int v17; // eax
  __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-528h]
  unsigned int v20[4]; // [rsp+40h] [rbp-518h] BYREF
  int v21[4]; // [rsp+50h] [rbp-508h] BYREF
  __int64 v22; // [rsp+60h] [rbp-4F8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-4F0h]
  __int128 v24; // [rsp+70h] [rbp-4E8h] BYREF
  int v25[4]; // [rsp+80h] [rbp-4D8h] BYREF
  signed __int64 v26[114]; // [rsp+90h] [rbp-4C8h] BYREF
  _BYTE v27[120]; // [rsp+420h] [rbp-138h] BYREF
  _BYTE v28[80]; // [rsp+498h] [rbp-C0h] BYREF
  int v29[4]; // [rsp+4E8h] [rbp-70h] BYREF
  int v30; // [rsp+500h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v8 = started;
    v20[0] = started;
    if ( started >= 0 )
    {
      v22 = (__int64)L"MiniSlot_MiniSlotStarted_0";
      v23 = std::_WChar_traits<wchar_t>::length((__int64)L"MiniSlot_MiniSlotStarted_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v25,
        (__int64)&v22,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v9 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
      v22 = (__int64)L"ScenarioId";
      v23 = v9;
      *(_OWORD *)v21 = *(_OWORD *)v29;
      LODWORD(Size) = 16;
      JsonBuilder::AddValue(v26, &v24, 0, (__int64)v21, (char **)&v22, 0xFBu, Size, (char *)this + 8);
      v22 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
      if ( v22 && v30 )
      {
        *(_QWORD *)v21 = L"ScenarioId";
        *(_QWORD *)&v21[2] = v9;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v25,
          &v24,
          (__int64)v29,
          (__m128i *)v21,
          (char *)&v22);
      }
      v22 = *((_QWORD *)this + 3);
      *(_QWORD *)v21 = L"Hash";
      *(_QWORD *)&v21[2] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v25,
        (__m128i *)v29,
        (__m128i *)v21,
        (__int64)&v22);
      v20[0] = 0;
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
              0);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2F,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v10);
      std::wstring::_Tidy_deallocate((__int64)v28);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v27);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v25, v11, v12, v13);
      return v8;
    }
    v14 = (unsigned int)(started + 2147024726);
    if ( (unsigned int)v14 > 0x3E || (v15 = 0x4000000000002001LL, !_bittest64(&v15, v14)) )
    {
      if ( v8 != -2147024891 )
      {
        *(_QWORD *)v21 = L"MiniSlot_FailedToStartMiniSlot_0";
        *(_QWORD *)&v21[2] = std::_WChar_traits<wchar_t>::length((__int64)L"MiniSlot_FailedToStartMiniSlot_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v25,
          (__int64)v21,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_QWORD *)v21 = L"ScenarioId";
        *(_QWORD *)&v21[2] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v25);
        *(_QWORD *)v21 = L"ErrorCode";
        *(_QWORD *)&v21[2] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
          (__int64)v25,
          (__int64)v29,
          (__m128i *)v21,
          (char *)v20);
        *(_QWORD *)v21 = L"Hash";
        *(_QWORD *)&v21[2] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)v25,
          (__m128i *)v29,
          (__m128i *)v21,
          (__int64)a4);
        *(_OWORD *)v21 = 0LL;
        v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v22,
                (__int64)v21);
        v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v16);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x49,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
        return v20[0];
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v7);
  }
  return result;
}
