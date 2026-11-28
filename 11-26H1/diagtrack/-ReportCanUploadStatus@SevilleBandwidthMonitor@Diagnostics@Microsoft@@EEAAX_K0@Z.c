/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x18023F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x1800C75AC (McTemplateU0zx_EventWriteTransfer.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180171E8C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  bool v4; // al
  _DWORD *v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  const char *v8; // r9
  __m128i v9; // [rsp+40h] [rbp-518h] BYREF
  __int64 v10; // [rsp+50h] [rbp-508h] BYREF
  __int64 v11; // [rsp+58h] [rbp-500h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-4F8h] BYREF
  BOOL v13; // [rsp+70h] [rbp-4E8h]
  __int32 v14; // [rsp+74h] [rbp-4E4h]
  _QWORD *v15; // [rsp+98h] [rbp-4C0h]
  _BYTE v16[1080]; // [rsp+A0h] [rbp-4B8h] BYREF
  __int128 v17; // [rsp+4D8h] [rbp-80h]
  __m128i v18[3]; // [rsp+508h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v10 = a2;
  v11 = a3;
  v9.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"BandwidthMonitor_CanSevilleUpload");
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v16,
      (__int64)&v9,
      16779264LL,
      0x400000000000LL,
      0,
      0,
      0);
    v9.m128i_i64[0] = (__int64)L"CanUpload";
    v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CanUpload");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v16, v18, &v9, (char *)this + 8);
    v9.m128i_i64[0] = (__int64)L"UploadSizeInBytes";
    v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadSizeInBytes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v16, v18, &v9, (__int64)&v10);
    v9.m128i_i64[0] = (__int64)L"UploadQuota";
    v9.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadQuota");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v16, v18, &v9, (__int64)&v11);
    v17 = s_microsoftPartnerGroupId;
    v4 = Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v16[289] = 1;
    v16[290] = v4 + 1;
    v9 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v10,
           (__int64)&v9);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v6);
    v12[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__BandwidthExceededChanged_InProcCallbacks_Diagnostics_Microsoft__QEAAXH_Z_X__V_std__6B_;
    v12[1] = qword_180487F80;
    v13 = *((_BYTE *)this + 8) == 0;
    v14 = v9.m128i_i32[3];
    v15 = v12;
    Microsoft::Diagnostics::TpSerialWork::Submit(qword_180487F80, (__int64)v12);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v12, v7);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx_EventWriteTransfer(
        (__int64)Microsoft_Windows_UniversalTelemetryClient_Context,
        (__int64)&Upload_SevilleBandwidth_Throttled,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
        v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10B,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v8);
  }
}
