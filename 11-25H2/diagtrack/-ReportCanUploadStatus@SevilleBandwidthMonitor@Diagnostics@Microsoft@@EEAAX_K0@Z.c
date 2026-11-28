/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x1801E6E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF618 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x18012962C (McTemplateU0zx_EventWriteTransfer.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  const char *v7; // r9
  __m128i v8; // [rsp+40h] [rbp-518h] BYREF
  __int64 v9; // [rsp+50h] [rbp-508h] BYREF
  __int64 v10; // [rsp+58h] [rbp-500h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+60h] [rbp-4F8h] BYREF
  __m128i v12; // [rsp+68h] [rbp-4F0h]
  __int64 (__fastcall ***v13)(); // [rsp+98h] [rbp-4C0h]
  _BYTE v14[1080]; // [rsp+A0h] [rbp-4B8h] BYREF
  __int128 v15; // [rsp+4D8h] [rbp-80h]
  _OWORD v16[3]; // [rsp+508h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v9 = a2;
  v10 = a3;
  v8.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v8.m128i_i64[1] = 33LL;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v14,
      (__int128 *)v8.m128i_i8,
      16779264LL,
      0x400000000000LL,
      0,
      0,
      0);
    v8.m128i_i64[0] = (__int64)L"CanUpload";
    v8.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v14, v16, &v8, (char *)this + 8);
    v8.m128i_i64[0] = (__int64)L"UploadSizeInBytes";
    v8.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v14, (__int64)v16, &v8, &v9);
    v8.m128i_i64[0] = (__int64)L"UploadQuota";
    v8.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v14, (__int64)v16, &v8, &v10);
    v15 = s_microsoftPartnerGroupId;
    v14[289] = 1;
    v14[290] = ((unsigned __int16)(qword_180473112 - 3) <= 1u) + 1;
    v8 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (unsigned __int64)&v8);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v14,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x105,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v5);
    v8.m128i_i64[0] = (__int64)qword_180472DC0;
    v8.m128i_i32[2] = *((_BYTE *)this + 8) == 0;
    v11 = ___7___Func_impl_no_alloc_V_lambda_1___1__BandwidthExceededChanged_InProcCallbacks_Diagnostics_Microsoft__QEAAXH_Z_X__V_std__6B_;
    v12 = v8;
    v13 = &v11;
    Microsoft::Diagnostics::TpSerialWork::Submit(qword_180472DC0, (__int64)&v11);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v11, v6);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx_EventWriteTransfer(
        (__int64)Microsoft_Windows_UniversalTelemetryClient_Context,
        (__int64)&Upload_SevilleBandwidth_Throttled,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180473112],
        v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10E,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v7);
  }
}
