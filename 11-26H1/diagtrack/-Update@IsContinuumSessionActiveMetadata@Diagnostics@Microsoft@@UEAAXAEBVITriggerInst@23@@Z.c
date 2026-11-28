/*
 * XREFs of ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1802A9980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x18009C0F0 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Update(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  const wchar_t *v8; // r8
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  const wchar_t *v11; // r8
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _BYTE v21[8]; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *v22; // [rsp+38h] [rbp-48h] BYREF
  const wchar_t *v23; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-38h] BYREF
  size_t v25; // [rsp+58h] [rbp-28h]
  unsigned __int64 v26; // [rsp+60h] [rbp-20h]
  int v27; // [rsp+68h] [rbp-18h]

  std::wstring::wstring(v24);
  v27 = 0;
  if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty((__int64)a2, 4, (__int64)v24) )
  {
    v7 = std::_WChar_traits<wchar_t>::length((__int64)L"1");
    v9 = (const wchar_t *)v24;
    if ( v26 > 7 )
      v9 = (const wchar_t *)v24[0];
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9, v25, v8, v7) )
    {
      *((_BYTE *)this + 64) = 1;
    }
    else
    {
      v10 = std::_WChar_traits<wchar_t>::length((__int64)L"2");
      v12 = (const wchar_t *)v24;
      if ( v26 > 7 )
        v12 = (const wchar_t *)v24[0];
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v12, v25, v11, v10) )
        *((_BYTE *)this + 64) = 0;
    }
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v22 = (const wchar_t *)"Update";
      v23 = (const wchar_t *)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v4,
        byte_180412741,
        v5,
        v6,
        &v23,
        &v22);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14, v13, v15, v16);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1026LL) )
  {
    v21[0] = *((_BYTE *)this + 64);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v18,
      byte_1804126F6,
      v19,
      v20,
      (__int64)v21);
  }
  std::wstring::_Tidy_deallocate((__int64)v24);
}
