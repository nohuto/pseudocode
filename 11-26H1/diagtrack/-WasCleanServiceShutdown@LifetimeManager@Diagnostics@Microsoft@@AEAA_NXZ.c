/*
 * XREFs of ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18001466C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x180186214 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E16D8 (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18024E6A0 (McTemplateU0zq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::LifetimeManager::WasCleanServiceShutdown(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  char v1; // si
  int Dword; // edi
  __m128i v3; // xmm1
  IMAGE_DOS_HEADER *v4; // rdx
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+28h] [rbp-E0h]
  int v9; // [rsp+28h] [rbp-E0h]
  char v10; // [rsp+48h] [rbp-C0h]
  __int16 v11; // [rsp+4Ah] [rbp-BEh]
  int v12; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v13; // [rsp+58h] [rbp-B0h] BYREF
  int v14; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD pExceptionObject_8[2]; // [rsp+78h] [rbp-90h] BYREF
  int v16[282]; // [rsp+98h] [rbp-70h] BYREF
  int v17[14]; // [rsp+500h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  v1 = 1;
  v14 = 0;
  v13 = *(_OWORD *)&off_180396F70;
  pExceptionObject_8[0] = *(_OWORD *)&off_1803941F0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, pExceptionObject_8, &v13, &v14);
  v12 = Dword;
  v3 = *(__m128i *)Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
                     pExceptionObject_8,
                     (unsigned __int16)v14,
                     0LL);
  v4 = &_ImageBase;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v10 = 1;
    v11 = word_1803CAFC8[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  if ( !v10 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject_8,
      "DiagTrackStatus::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject_8;
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      &Microsoft_Windows_UniversalTelemetryClient_Context,
      "2",
      (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482]);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      *(_QWORD *)&v13 = L"LifetimeManager_FailedToQueryStatus_0";
      *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length(L"LifetimeManager_FailedToQueryStatus_0", v4);
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v16,
        (unsigned int)&v13,
        0x1000000,
        0,
        0,
        0,
        0);
      *(_QWORD *)&v13 = L"ErrorCode";
      *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v16, (unsigned int)v17);
      pExceptionObject_8[0] = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &v12,
        pExceptionObject_8);
      v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9F4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v6,
          v9);
      goto LABEL_15;
    }
  }
  else if ( v11 )
  {
    v1 = 0;
    *(_QWORD *)&v13 = L"LifetimeManager_FailedToShutdownCorrectly_0";
    *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length(L"LifetimeManager_FailedToShutdownCorrectly_0", v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v16,
      (unsigned int)&v13,
      0x1000000,
      0,
      0,
      0,
      0);
    *(_QWORD *)&v13 = L"StatusCode";
    *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length(L"StatusCode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((int)v16, (int)v17);
    pExceptionObject_8[0] = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
      &v12,
      pExceptionObject_8);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v5,
        v8);
LABEL_15:
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
  }
  return v1;
}
