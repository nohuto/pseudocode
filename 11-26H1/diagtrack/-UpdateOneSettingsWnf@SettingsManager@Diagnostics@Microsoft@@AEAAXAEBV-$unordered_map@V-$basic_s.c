/*
 * XREFs of ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18018A340
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180005740 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B2BC (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     crc32 @ 0x1801F9058 (crc32.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18024D7B0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // r15
  _QWORD *v7; // rbx
  char *v8; // r12
  _OWORD *v9; // rdx
  _QWORD *v10; // r14
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  unsigned __int64 v16; // r14
  __int64 v17; // r8
  _QWORD *v18; // r14
  __int64 v19; // rcx
  const wchar_t *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r8
  const wchar_t *v24; // rax
  __int64 v25; // rdx
  Microsoft::Diagnostics::LifetimeManager *v26; // rcx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  NTSTATUS v30; // eax
  __int64 v31; // rcx
  int ExplicitScope; // [rsp+28h] [rbp-E0h]
  const wchar_t *v33; // [rsp+48h] [rbp-C0h] BYREF
  const wchar_t *v34; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v38[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v39; // [rsp+90h] [rbp-78h]
  unsigned __int64 Buffer; // [rsp+A8h] [rbp-60h] BYREF
  char v41; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v2 = *(_QWORD **)(a2 + 8);
  memset_0(&Buffer, 0, 0x108uLL);
  v6 = 0LL;
  v7 = (_QWORD *)*v2;
  v8 = &v41;
  while ( v7 != v2 )
  {
    if ( v6 >= 0x10 )
      goto LABEL_33;
    *(_OWORD *)&v38[1] = 0LL;
    v39 = 0LL;
    v9 = v7 + 2;
    if ( v7[5] > 7uLL )
      v9 = (_OWORD *)v7[2];
    std::wstring::_Construct<2,wchar_t const *>(&v38[1], v9, v7[4]);
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)&v38[1]);
    v10 = (_QWORD *)v7[6];
    v11 = v10 + 13;
    if ( v10[16] > 7uLL )
      v11 = (_QWORD *)*v11;
    v12 = v10[15];
    v13 = 9LL;
    if ( v12 <= 9 )
      v13 = v12;
    if ( (unsigned int)_o__wcsnicmp(v11, L"telemetry", v13) || (_DWORD)v12 != 9 )
      goto LABEL_18;
    v14 = (_QWORD *)v7[6];
    v15 = v14 + 17;
    if ( v14[20] > 7uLL )
      v15 = (_QWORD *)*v15;
    v16 = v14[19];
    v17 = 18LL;
    if ( v16 <= 0x12 )
      v17 = v14[19];
    if ( !(unsigned int)_o__wcsnicmp(
                          v15,
                          Microsoft::Diagnostics::SettingsManager::k_defaultTelemetrySettingsFeature,
                          v17)
      && (_DWORD)v16 == 18 )
    {
LABEL_18:
      v18 = &v38[1];
      if ( *((_QWORD *)&v39 + 1) > 7uLL )
        v18 = (_QWORD *)v38[1];
      gsl::details::extent_type<-1>::extent_type<-1>(&v37, v39);
      if ( v37 == -1LL || !v18 && v37 || v37 >= 0x7FFFFFFFFFFFFFFFLL )
      {
        _o_terminate(v19);
LABEL_33:
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v34 = (const wchar_t *)"UpdateOneSettingsWnf";
          v33 = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v3,
            byte_18040A4EC,
            v4,
            v5,
            &v33,
            &v34);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v26, v25, v27, v28);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        break;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v36,
        (__int64)v18,
        2 * v37);
      v20 = (const wchar_t *)(unsigned int)crc32(0LL, v36[1], LODWORD(v36[0]));
      *(_QWORD *)v8 = v20;
      v23 = *(_QWORD *)(v7[6] + 24LL);
      *((_QWORD *)v8 + 1) = v23;
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x200) != 0
        && (qword_1804793D0 & 0x200) == qword_1804793D0 )
      {
        v35 = v23;
        v33 = v20;
        v24 = (const wchar_t *)&v38[1];
        if ( *((_QWORD *)&v39 + 1) > 7uLL )
          v24 = (const wchar_t *)v38[1];
        v34 = v24;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v21,
          (__int64)&unk_18040A43A,
          v23,
          v22,
          &v34,
          (__int64)&v33,
          (__int64)&v35);
      }
      ++v6;
      v8 += 16;
    }
    std::wstring::_Tidy_deallocate((__int64)&v38[1]);
    v7 = (_QWORD *)*v7;
  }
  Buffer = v6;
  v30 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v30 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x11FC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v30,
      ExplicitScope);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v31,
      byte_18040A3FD);
}
