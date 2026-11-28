/*
 * XREFs of ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801F7DA4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x1800D0440 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801F8674 (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801F8CF0 (McTemplateU0zq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::LifetimeManager::WasCleanServiceShutdown(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  char v1; // si
  int Dword; // edi
  __int64 v3; // r9
  __m128i v4; // xmm1
  __int16 v5; // ax
  unsigned int *v6; // rax
  int v7; // eax
  unsigned int *v8; // rax
  int v9; // eax
  __int16 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v12; // [rsp+4Ah] [rbp-BEh]
  int v13; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD pExceptionObject_8[2]; // [rsp+78h] [rbp-90h] BYREF
  int v17[282]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v18[3]; // [rsp+500h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  v1 = 1;
  v15 = 0;
  pExceptionObject_8[0] = *(_OWORD *)&off_180399A20;
  *(_OWORD *)&v14[1] = *(_OWORD *)&off_180399B80;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            (__int128 *)&v14[1],
            pExceptionObject_8,
            &v15);
  v13 = Dword;
  v4 = *(__m128i *)Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
                     &v14[1],
                     (unsigned __int16)v15,
                     0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v4) )
  {
    v5 = word_1803C75A0[_mm_srli_si128(v4, 8).m128i_u64[0]];
    LOBYTE(v11) = 1;
    v12 = v5;
  }
  else
  {
    LOBYTE(v11) = 0;
    v12 = 0;
  }
  if ( !(_BYTE)v11 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject_8,
      "DiagTrackStatus::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject_8;
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_ServiceStart,
      (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180473112],
      v3);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      *(_QWORD *)&pExceptionObject_8[0] = L"LifetimeManager_FailedToQueryStatus_0";
      *((_QWORD *)&pExceptionObject_8[0] + 1) = 37LL;
      *(_OWORD *)&v14[1] = pExceptionObject_8[0];
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v17,
        (__int128 *)&v14[1],
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)&pExceptionObject_8[0] = L"ErrorCode";
      *((_QWORD *)&pExceptionObject_8[0] + 1) = 9LL;
      *(_OWORD *)&v14[1] = pExceptionObject_8[0];
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, v18, (__m128i *)&v14[1], (char *)&v13);
      *(_OWORD *)&v14[1] = 0LL;
      v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v13,
             (unsigned __int64)&v14[1]);
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)v17,
             *v8);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9E2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v9);
      goto LABEL_15;
    }
  }
  else if ( v12 )
  {
    v1 = 0;
    *(_QWORD *)&pExceptionObject_8[0] = L"LifetimeManager_FailedToShutdownCorrectly_0";
    *((_QWORD *)&pExceptionObject_8[0] + 1) = 43LL;
    *(_OWORD *)&v14[1] = pExceptionObject_8[0];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v17,
      (__int128 *)&v14[1],
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v11 = v12;
    *(_QWORD *)&pExceptionObject_8[0] = L"StatusCode";
    *((_QWORD *)&pExceptionObject_8[0] + 1) = 10LL;
    *(_OWORD *)&v14[1] = pExceptionObject_8[0];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>(
      (__int64)v17,
      (__int64)v18,
      (__m128i *)&v14[1],
      (char *)&v11);
    *(_OWORD *)&v14[1] = 0LL;
    v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v13,
           (unsigned __int64)&v14[1]);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v17,
           *v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9D7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
  }
  return v1;
}
