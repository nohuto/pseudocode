/*
 * XREFs of ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180056784
 * Callers:
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180055260 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180056564 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056938 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056DD0 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056E98 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18000563C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180179380 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
        unsigned __int64 this,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  const wchar_t *v9; // rax
  bool v10; // cc
  const wchar_t *v11; // rax
  unsigned __int64 FileTimeAsULL; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r10
  int v15; // eax
  int v16; // [rsp+20h] [rbp-40h]
  const wchar_t *v17; // [rsp+50h] [rbp-10h] BYREF
  const wchar_t *v18; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned __int64 v20; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  v6 = this;
  if ( !*(_BYTE *)(this + 2) )
    v4 = a2;
  LODWORD(v7) = -1;
  if ( v4 != -1 )
  {
    if ( *(_BYTE *)(this + 1) && !v4 )
      goto LABEL_20;
    FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v13 = *(unsigned int *)(v6 + 16);
    v14 = FileTimeAsULL;
    a4 = 600000000LL;
    v20 = 0LL;
    a3 = 600000000 * v13;
    if ( !is_mul_ok(v13, 0x23C34600uLL) )
    {
      v20 = -1LL;
      v15 = ULongLongMult(0x1EuLL, 0x23C34600uLL, &v20);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xE2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
          (const char *)(unsigned int)v15,
          v16);
      a3 = v20;
    }
    v20 = 0LL;
    if ( !is_mul_ok(v4, 0x2710uLL) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070216LL,
        v16);
    this = a3 + *(_QWORD *)(v6 + 24) + 10000LL * v4;
    if ( v14 >= this )
    {
LABEL_20:
      LODWORD(v7) = 0;
    }
    else
    {
      this -= v14;
      v7 = this / 0x2710;
    }
  }
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x200) != 0
    && (qword_1804793D0 & 0x200) == qword_1804793D0 )
  {
    v9 = (const wchar_t *)(v6 + 136);
    LODWORD(v20) = v7;
    v10 = *(_QWORD *)(v6 + 160) <= 7uLL;
    v21 = v4;
    v22 = a2;
    if ( !v10 )
      v9 = *(const wchar_t **)v9;
    v17 = v9;
    v11 = (const wchar_t *)(v6 + 104);
    if ( *(_QWORD *)(v6 + 128) > 7uLL )
      v11 = *(const wchar_t **)v11;
    v18 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      this,
      (__int64)&unk_18040A57C,
      a3,
      a4,
      &v18,
      &v17,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
  return (unsigned int)v7;
}
