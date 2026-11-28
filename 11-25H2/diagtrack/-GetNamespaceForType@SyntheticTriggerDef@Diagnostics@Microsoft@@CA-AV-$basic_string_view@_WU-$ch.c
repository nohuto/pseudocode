/*
 * XREFs of ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010FC08
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010F868 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010FB50 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$char_t.c)
 *     ?GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010FBB0 (-GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802DACA0 (-GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  __int128 v7; // xmm0
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rdx
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v17; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *v18; // [rsp+58h] [rbp+20h] BYREF

  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x18010FD17LL);
  }
  v5 = HIBYTE(a2);
  if ( !v5 )
  {
    v7 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
    goto LABEL_5;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
LABEL_5:
    *(_OWORD *)a1 = v7;
    return a1;
  }
  v9 = v6 - 1;
  if ( !v9 )
  {
    v7 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
    goto LABEL_5;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    return a1;
  }
  v11 = (unsigned int)(v10 - 1);
  if ( !(_DWORD)v11 )
  {
    v7 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telemetryAssertProviderName;
    goto LABEL_5;
  }
  if ( (_DWORD)v11 == 1 )
  {
    v7 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_derivedtelemetryEventProviderName;
    goto LABEL_5;
  }
  if ( (unsigned int)dword_1804643B0 > 2 )
  {
    v17 = (const wchar_t *)"GetNamespaceForType";
    v18 = (const wchar_t *)"false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v11,
      (__int64)&unk_1803F54A0,
      a3,
      a4,
      &v18,
      &v17);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13, v12, v14, v15);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
  std::wstring::operator std::wstring_view((__int64)&qword_180470AD8);
  return a1;
}
