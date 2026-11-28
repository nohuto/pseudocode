/*
 * XREFs of ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801FB870
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@34AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180004A2C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteT.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004BB8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801FAB94 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UserManager::DoCaptureState(Microsoft::Diagnostics::UserManager *this)
{
  Microsoft::Diagnostics::UserManager *v1; // rsi
  __int64 v2; // r15
  __int64 v3; // r12
  __int64 j; // r14
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 i; // rbx
  int v9; // eax
  unsigned int k; // r14d
  int v11; // r12d
  const WCHAR *v12; // r15
  _CONTEXT *v13; // rbx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const char *v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-98h]
  void *v25; // [rsp+50h] [rbp-68h] BYREF
  __int64 v26; // [rsp+58h] [rbp-60h] BYREF
  const WCHAR *v27[2]; // [rsp+60h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v29[64]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  Microsoft::Diagnostics::UserManager *v31; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+C8h] [rbp+10h] BYREF
  int v33; // [rsp+D0h] [rbp+18h] BYREF
  int v34; // [rsp+D8h] [rbp+20h] BYREF

  v31 = this;
  v1 = this;
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_1803F85EE);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v29,
      (Microsoft::Diagnostics::UserManager *)((char *)v1 + 8));
    v2 = *((_QWORD *)v1 + 15);
    for ( i = *((_QWORD *)v1 + 14); i != v2; i += 32LL )
    {
      v3 = *(_QWORD *)(i + 16);
      for ( j = *(_QWORD *)(i + 8); j != v3; j += 112LL )
      {
        if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
        {
          v25 = *(void **)j;
          v27[0] = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(j + 40);
          v33 = *(_DWORD *)(j + 104);
          v28 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(j + 8);
          v34 = *(_DWORD *)i;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
            v5,
            (__int64)&unk_1803F867C,
            v6,
            v7,
            (__int64)&v34,
            &v28,
            (__int64)&v33,
            v27,
            (__int64)&v25);
        }
      }
    }
    v32 = 0;
    v26 = 0LL;
    v9 = UMgrEnumerateSessionUsers(&v32, &v26);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1135LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v9,
        v24);
    for ( k = 0; k < v32; ++k )
    {
      v11 = *(_DWORD *)(v26 + 16LL * k + 8);
      v12 = *(const WCHAR **)(v26 + 16LL * k);
      v25 = 0LL;
      v13 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
      RtlCaptureContext(v13);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v27, 240000, 2u, (const char *)v13);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v25,
        0LL);
      v14 = UMgrQueryUserToken(v12, &v25);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v27,
        v15,
        v16,
        v17);
      if ( (unsigned int)dword_1804643B0 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 524544LL) )
        {
          v33 = v14;
          v28 = v12;
          v34 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v18,
            (__int64)&unk_1803F861B,
            v19,
            v20,
            (__int64)&v34,
            (__int64)&v28,
            (__int64)&v33);
        }
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v25);
    }
    wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(&v26);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v29);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x488,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v21);
    v1 = v31;
  }
  if ( (unsigned int)dword_1804643B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
    {
      LODWORD(v31) = *((_DWORD *)v1 + 34);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1804643B0,
        byte_1803F8569,
        v22,
        v23,
        (__int64)&v31);
      LODWORD(v23) = dword_1804643B0;
    }
    if ( (unsigned int)v23 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_1803F853C);
  }
}
