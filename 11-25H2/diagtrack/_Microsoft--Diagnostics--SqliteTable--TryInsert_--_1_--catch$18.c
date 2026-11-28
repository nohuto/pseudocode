/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x1803535B6
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180002250 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1803116D4 (McTemplateU0zqg_EventWriteTransfer.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180312C64 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  char v6; // al
  int v7; // edx
  __int64 v9; // rcx
  __int64 v10; // rbx
  char v11; // al
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  const char *v23; // r9

  v5 = *(_QWORD *)(a2 + 256);
  if ( *(_DWORD *)(v5 + 32) == -2018574323 )
  {
    v6 = *(_BYTE *)(a2 + 424);
    if ( v6 || *(_BYTE *)(a2 + 416) )
    {
      v7 = 0;
      if ( v6 == 1 )
      {
        v7 = 1;
      }
      else if ( v6 == 2 )
      {
        v7 = 2;
      }
      if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*(_QWORD *)(a2 + 88), v7) )
        return 0LL;
    }
    if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 32LL) )
    {
      v10 = *(_QWORD *)(a2 + 144);
      *(_BYTE *)(a2 + 64) = *(_BYTE *)(v10 + 104);
      *(_DWORD *)(a2 + 72) = *(_DWORD *)(v10 + 96);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(v10 + 80) - *(_QWORD *)(v10 + 72);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v9,
        (__int64)&unk_18040FA05,
        a3,
        (__int64)a4,
        a2 + 96,
        a2 + 72,
        a2 + 64);
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 144);
    }
    v11 = 0;
    if ( *(_BYTE *)(v10 + 104) == 2 )
    {
      if ( (_WORD)qword_180473112 == 3 || (_WORD)qword_180473112 == 4 )
        v11 = 1;
      if ( !v11 )
      {
        *(_QWORD *)(a2 + 88) = 0LL;
        TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          a2,
                          a3,
                          a4);
        *(_OWORD *)(a2 + 128) = *(_OWORD *)&off_1803A1640;
        Microsoft::Diagnostics::TenantManager::GetTenant(
          (__int64)TenantManager,
          (__m128i *)(a2 + 128),
          (_QWORD *)(a2 + 88));
        v17 = *(_QWORD *)(a2 + 88);
        if ( !v17 )
        {
          if ( (unsigned int)dword_1804643B0 > 2 )
          {
            *(_QWORD *)(a2 + 96) = "TryInsert";
            *(_QWORD *)(a2 + 168) = "sevilleTenant != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v14,
              (__int64)&unk_1803F54A0,
              v15,
              v16,
              (const wchar_t **)(a2 + 168),
              (const wchar_t **)(a2 + 96));
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v13,
                                v18,
                                v19);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg_EventWriteTransfer(
            (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v13,
            (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180473112],
            *(_DWORD *)(v17 + 44),
            *(_QWORD *)(a2 + 432));
      }
    }
  }
  else if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 32LL) )
  {
    *(_DWORD *)(a2 + 72) = *(_DWORD *)(v5 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1804643B0,
      byte_18040F833,
      v21,
      v22,
      a2 + 72);
  }
  v23 = (const char *)*(unsigned int *)(v5 + 32);
  *(_DWORD *)(a2 + 72) = (_DWORD)v23;
  if ( (int)v23 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 392),
      (void *)0x351,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      v23);
  return 1LL;
}
