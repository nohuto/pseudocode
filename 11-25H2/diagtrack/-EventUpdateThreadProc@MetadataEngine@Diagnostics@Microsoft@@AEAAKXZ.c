/*
 * XREFs of ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003D440
 * Callers:
 *     ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180220A00 (-StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18003D300 (--8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1___ @ 0x18003D83C (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--EventUpdateThreadProc_--_36_--.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18003F534 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180195FB4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199314 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(HANDLE *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  HANDLE *v5; // r15
  DWORD v6; // eax
  const char *v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // r12
  __int64 v17; // rdx
  bool (__fastcall *v18)(__int64, __int64); // rax
  __int64 v20; // r14
  __int64 i; // rdi
  int v22; // eax
  signed int LastError; // eax
  const char *v24; // r9
  __int64 result; // rax
  __int64 v26; // rcx
  const wchar_t *v27; // [rsp+30h] [rbp-C8h] BYREF
  signed int v28; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-B8h] BYREF
  std::_Ref_count_base *v30; // [rsp+48h] [rbp-B0h]
  int v31[2]; // [rsp+50h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A0h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-90h] BYREF
  char v34; // [rsp+70h] [rbp-88h]
  HANDLE Handles[2]; // [rsp+78h] [rbp-80h] BYREF
  _QWORD v36[3]; // [rsp+88h] [rbp-70h] BYREF
  void *UserData; // [rsp+A0h] [rbp-58h] BYREF
  int v38; // [rsp+A8h] [rbp-50h]
  int v39; // [rsp+ACh] [rbp-4Ch]
  void *v40; // [rsp+B0h] [rbp-48h]
  int v41; // [rsp+B8h] [rbp-40h]
  int v42; // [rsp+BCh] [rbp-3Ch]
  signed int *v43; // [rsp+C0h] [rbp-38h]
  __int64 v44; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v26,
        byte_1803FB5AC);
    TokenHandle = 0LL;
    v34 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FB0, 0LL, 0LL) )
      v5 = (HANDLE *)((char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v2,
                                v3,
                                v4)
                    + 168);
    else
      v5 = this + 23;
    Handles[0] = this[2];
    Handles[1] = v5[10];
    while ( 1 )
    {
      v6 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( !v6 )
        break;
      if ( v6 == 1 )
      {
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(v5, &v29);
        v10 = v29;
        if ( !v29 )
        {
          if ( (unsigned int)dword_1804643B0 > 2 )
          {
            v27 = (const wchar_t *)"EventUpdateThreadProc";
            *(_QWORD *)v31 = "trigger != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              0LL,
              (__int64)&unk_1803F54A0,
              v8,
              v9,
              (const wchar_t **)v31,
              &v27);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          v10 = v29;
        }
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
        v13 = 2 * ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12) & (unsigned __int64)this[21]);
        v14 = this[18];
        v15 = (_QWORD *)v14[v13 + 1];
        if ( v15 == this[16] )
        {
LABEL_20:
          v15 = 0LL;
        }
        else
        {
          v16 = (_QWORD *)v14[v13];
          while ( 1 )
          {
            v17 = v15[2];
            v18 = *(bool (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 72LL);
            if ( v18 == Microsoft::Diagnostics::ETWTriggerDef::operator==
               ? Microsoft::Diagnostics::ETWTriggerDef::operator==(v12, v17)
               : v18(v12, v17) )
            {
              break;
            }
            if ( v15 == v16 )
              goto LABEL_20;
            v15 = (_QWORD *)v15[1];
          }
        }
        if ( v15 && v15 != this[16] )
        {
          v20 = v15[4];
          for ( i = v15[3]; i != v20; i += 16LL )
          {
            v36[0] = i;
            v36[1] = &v29;
            v22 = wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1___(v36);
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x241,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                (const char *)(unsigned int)v22);
          }
        }
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
      }
      else if ( v6 == -1 )
      {
        if ( (unsigned int)dword_1804643B0 > 2 && (qword_1804643C0 & 2) != 0 && (qword_1804643C8 & 2) == qword_1804643C8 )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v28 = LastError;
          v43 = &v28;
          v44 = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 2;
          EventDescriptor.Keyword = 2LL;
          UserData = off_1804643B8;
          v38 = *(unsigned __int16 *)off_1804643B8;
          v39 = 2;
          v40 = &unk_1803FB577;
          v41 = 52;
          v42 = 1;
          LODWORD(v27) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x230,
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
                           (void *)0x24A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v24);
  }
  return result;
}
