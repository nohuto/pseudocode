/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180017138
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016EF4 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        _BYTE *a4)
{
  __int128 v4; // xmm0
  __int128 v7; // xmm1
  int Dword; // eax
  int v11; // r8d
  int v12; // r9d
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  int v14; // edx
  char v15; // al
  int v17; // r9d
  __int128 v18; // xmm1
  int v19; // ebx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int128 v21; // xmm1
  __int64 v22; // rdx
  int dwOptions; // [rsp+20h] [rbp-30h]
  int v24[4]; // [rsp+30h] [rbp-20h] BYREF
  int v25[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v27; // [rsp+80h] [rbp+30h] BYREF
  const char *v28; // [rsp+88h] [rbp+38h] BYREF
  const char *v29; // [rsp+90h] [rbp+40h] BYREF

  v4 = *a2;
  v7 = *a1;
  v27 = 0;
  *(_OWORD *)v24 = v4;
  *(_OWORD *)v25 = v7;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, v25, v24, &v27);
  LOBYTE(v13) = *(_BYTE *)(a3 + 4);
  v14 = 0;
  if ( Dword >= 0 )
    v14 = v27;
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
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v28 = "PropagateAISSetting";
        v29 = "currentValue.IsSpecified";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)v13,
          (unsigned int)&unk_180405BA3,
          v11,
          v12,
          (__int64)&v29,
          (__int64)&v28);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    v21 = *a1;
    *(_OWORD *)v25 = *a2;
    *(_OWORD *)v24 = v21;
    v19 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v13, v24, (__m128i *)v25);
    if ( v19 >= 0 )
      goto LABEL_8;
    v22 = 439LL;
    goto LABEL_18;
  }
  v17 = *(_DWORD *)a3;
  v18 = *a1;
  *(_OWORD *)v25 = *a2;
  *(_OWORD *)v24 = v18;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v24, (int)v25, v17, 0);
  if ( v19 >= 0 )
  {
LABEL_8:
    *a4 = 1;
    return 0LL;
  }
  v22 = 448LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
    (const char *)(unsigned int)v19,
    dwOptions);
  return (unsigned int)v19;
}
