/*
 * XREFs of ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2180
 * Callers:
 *     ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18026AEE0 (-StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1___ @ 0x1800B214C (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--EventUpdateThreadProc_--_36_--.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B3DE8 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?find@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18026B0D0 (-find@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VEv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(HANDLE *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  HANDLE *v5; // r13
  DWORD v6; // eax
  const char *v7; // r9
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 *v12; // r15
  __int64 *i; // rsi
  int v14; // eax
  signed int LastError; // eax
  const char *v16; // r9
  __int64 result; // rax
  __int64 v18; // rcx
  const char *v19; // [rsp+30h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-A0h] BYREF
  int v21[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 **v22; // [rsp+50h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-80h] BYREF
  char v24; // [rsp+60h] [rbp-78h]
  HANDLE Handles[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 *v26[2]; // [rsp+78h] [rbp-60h] BYREF
  void *UserData; // [rsp+88h] [rbp-50h] BYREF
  int v28; // [rsp+90h] [rbp-48h]
  int v29; // [rsp+94h] [rbp-44h]
  void *v30; // [rsp+98h] [rbp-40h]
  int v31; // [rsp+A0h] [rbp-38h]
  int v32; // [rsp+A4h] [rbp-34h]
  int *v33; // [rsp+A8h] [rbp-30h]
  __int64 v34; // [rsp+B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v18,
        &unk_18040CAD1);
    TokenHandle = 0LL;
    v24 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
      v5 = (HANDLE *)((char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v2,
                                v3,
                                v4)
                    + 264);
    else
      v5 = this + 23;
    Handles[0] = this[2];
    Handles[1] = v5[16];
    while ( 1 )
    {
      v6 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( !v6 )
        break;
      if ( v6 == 1 )
      {
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(v5, &EventDescriptor);
        v10 = *(_QWORD *)&EventDescriptor.Id;
        if ( !*(_QWORD *)&EventDescriptor.Id )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            v19 = "EventUpdateThreadProc";
            *(_QWORD *)v21 = "trigger != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              0,
              (unsigned int)&unk_18040CA56,
              v8,
              v9,
              (__int64)v21,
              (__int64)&v19);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          v10 = *(_QWORD *)&EventDescriptor.Id;
        }
        v19 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
        std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::find(
          this + 15,
          &v22,
          &v19);
        if ( v22 != this[16] )
        {
          v12 = v22[4];
          for ( i = v22[3]; i != v12; i += 2 )
          {
            v26[0] = i;
            v26[1] = (__int64 *)&EventDescriptor;
            v14 = wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1___(v26);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x242,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                (const char *)(unsigned int)v14);
          }
        }
        if ( EventDescriptor.Keyword )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)EventDescriptor.Keyword);
      }
      else if ( v6 == -1 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v21[0] = LastError;
          v33 = v21;
          v34 = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 2;
          EventDescriptor.Keyword = 2LL;
          UserData = off_1804793C0;
          v28 = *(unsigned __int16 *)off_1804793C0;
          v29 = 2;
          v30 = &unk_18040CA9C;
          v31 = 52;
          v32 = 1;
          LODWORD(v19) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x231,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v7);
      }
    }
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v16);
  }
  return result;
}
