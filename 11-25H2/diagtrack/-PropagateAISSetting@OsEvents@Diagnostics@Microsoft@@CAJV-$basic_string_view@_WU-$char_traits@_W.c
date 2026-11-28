/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180192BC4
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C78C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138120 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        _BYTE *a4)
{
  __int128 v4; // xmm0
  __int128 v6; // xmm1
  int Dword; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  int v14; // edx
  char v15; // al
  int v16; // r9d
  __int128 v17; // xmm1
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int128 v24; // xmm1
  int v26[4]; // [rsp+30h] [rbp-20h] BYREF
  int v27[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v29; // [rsp+80h] [rbp+30h] BYREF
  const wchar_t *v30; // [rsp+88h] [rbp+38h] BYREF
  const wchar_t *v31; // [rsp+90h] [rbp+40h] BYREF

  v4 = *a2;
  v29 = 0;
  v6 = *a1;
  *(_OWORD *)v26 = v4;
  *(_OWORD *)v27 = v6;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v27, v26, &v29);
  LOBYTE(v13) = *(_BYTE *)(a3 + 4);
  v14 = 0;
  if ( Dword >= 0 )
    v14 = v29;
  v15 = Dword >= 0;
  if ( (_BYTE)v13 == v15 )
  {
    if ( !(_BYTE)v13 || v14 == *(_DWORD *)a3 )
      return 0LL;
  }
  else if ( !(_BYTE)v13 )
  {
    if ( !v15 )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        v30 = (const wchar_t *)"PropagateAISSetting";
        v31 = (const wchar_t *)"currentValue.IsSpecified";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)v13,
          (__int64)&unk_1803F54A0,
          v11,
          v12,
          &v31,
          &v30);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13, v20, v21, v22);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    v24 = *a1;
    *(_OWORD *)v27 = *a2;
    *(_OWORD *)v26 = v24;
    v18 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v13, (__int128 *)v26, (const void **)v27);
    if ( v18 < 0 )
    {
      v19 = 446LL;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
  v16 = *(_DWORD *)a3;
  v17 = *a1;
  *(_OWORD *)v27 = *a2;
  *(_OWORD *)v26 = v17;
  v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v26, v27, v16, 0);
  if ( v18 < 0 )
  {
    v19 = 455LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
LABEL_17:
  *a4 = 1;
  return 0LL;
}
