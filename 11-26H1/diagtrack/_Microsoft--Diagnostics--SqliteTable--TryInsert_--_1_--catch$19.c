/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$19 @ 0x180366597
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180002780 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x18032DA4C (McTemplateU0zqg_EventWriteTransfer.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x18032ED00 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch_19(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // al
  int v5; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 **TenantManager; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // r8
  const char *v21; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  const char *v25; // r9

  v3 = *(_QWORD *)(a2 + 288);
  if ( *(_DWORD *)(v3 + 32) != -2018574323 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
    {
      *(_DWORD *)(a2 + 72) = *(_DWORD *)(v3 + 32);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1804793B8,
        (__int64)&unk_1804256E3,
        v23,
        v24,
        a2 + 72);
    }
    goto LABEL_27;
  }
  v4 = *(_BYTE *)(a2 + 456);
  if ( v4 )
  {
    v5 = 0;
    if ( v4 == 1 )
    {
      v5 = 1;
      goto LABEL_9;
    }
LABEL_7:
    if ( v4 == 2 )
      v5 = 2;
LABEL_9:
    if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*(_QWORD *)(a2 + 128), v5) )
      return 0LL;
    goto LABEL_11;
  }
  if ( *(_BYTE *)(a2 + 448) )
  {
    v5 = 0;
    goto LABEL_7;
  }
LABEL_11:
  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
  {
    v10 = *(_QWORD *)(a2 + 144);
    *(_BYTE *)(a2 + 64) = *(_BYTE *)(v10 + 104);
    *(_DWORD *)(a2 + 72) = *(_DWORD *)(v10 + 96);
    *(_QWORD *)(a2 + 96) = *(_QWORD *)(v10 + 80) - *(_QWORD *)(v10 + 72);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v7,
      (__int64)&unk_180425608,
      v8,
      v9,
      a2 + 96,
      a2 + 72,
      a2 + 64);
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 144);
  }
  if ( *(_BYTE *)(v10 + 104) == 2
    && !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    *(_QWORD *)(a2 + 88) = 0LL;
    TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v11,
                                  v12,
                                  v13);
    *(_OWORD *)(a2 + 192) = *(_OWORD *)&off_1803B1940;
    Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, (__m128i *)(a2 + 192), (_QWORD *)(a2 + 88));
    v19 = *(_QWORD *)(a2 + 88);
    if ( !v19 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        *(_QWORD *)(a2 + 96) = "TryInsert";
        *(_QWORD *)(a2 + 160) = "sevilleTenant != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v16,
          byte_180425726,
          v17,
          v18,
          (const wchar_t **)(a2 + 160),
          (const wchar_t **)(a2 + 96));
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v15,
                            v20,
                            v21);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zqg_EventWriteTransfer(
        (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v15,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
        *(_DWORD *)(v19 + 92),
        *(_QWORD *)(a2 + 464));
  }
LABEL_27:
  v25 = (const char *)*(unsigned int *)(v3 + 32);
  *(_DWORD *)(a2 + 72) = (_DWORD)v25;
  if ( (int)v25 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 424),
      (void *)0x351,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      v25);
  return 1LL;
}
