/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x1800204C0
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x18001E91C (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x18025BFE0 (-IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x18025C070 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
        wchar_t **a1,
        int *a2,
        unsigned int *a3,
        int *a4,
        wchar_t **a5,
        int *a6)
{
  HRESULT v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  __int64 result; // rax
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-28h]
  int v21; // [rsp+30h] [rbp-18h] BYREF
  LPVOID v22; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v22 = 0LL;
  v10 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &v22);
  try
  {
    v12 = v10;
    if ( v10 >= 0 )
    {
      if ( a1 )
      {
        v17 = (*(__int64 (__fastcall **)(LPVOID, wchar_t **))(*(_QWORD *)v22 + 48LL))(v22, a1);
        v18 = -2147024809;
      }
      else
      {
        v18 = -2147024809;
        v17 = -2147024809;
      }
      *a2 = v17;
      if ( a3 )
        v19 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)v22 + 56LL))(v22, a3);
      else
        v19 = -2147024809;
      *a4 = v19;
      if ( a5 )
        v18 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 80LL))(v22);
      *a6 = v18;
      if ( v22 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x4000LL) )
      {
        v21 = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v13,
          (unsigned int)&unk_18040BE57,
          v14,
          v15,
          (__int64)&v21);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)v12,
        v20);
      if ( v22 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                           v11);
  }
  return result;
}
