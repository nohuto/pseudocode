/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FB28C
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FA5F4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B3548 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801803C0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x18019C01C (IsWTSQueryUserTokenPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801FAB94 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int i; // r14d
  DWORD v6; // esi
  wchar_t *v7; // r15
  _CONTEXT *v8; // rbx
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 j; // rcx
  char v14; // bl
  LPWSTR v15; // rcx
  __int64 v16; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  wchar_t **k; // rax
  int pBytesReturned; // [rsp+20h] [rbp-148h]
  char v22; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-134h] BYREF
  LPWSTR ppBuffer; // [rsp+38h] [rbp-130h] BYREF
  int v25; // [rsp+40h] [rbp-128h] BYREF
  DWORD v26; // [rsp+44h] [rbp-124h] BYREF
  DWORD v27; // [rsp+48h] [rbp-120h] BYREF
  DWORD v28; // [rsp+4Ch] [rbp-11Ch] BYREF
  void *v29; // [rsp+50h] [rbp-118h] BYREF
  __int64 v30; // [rsp+58h] [rbp-110h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-108h] BYREF
  char v32; // [rsp+70h] [rbp-F8h]
  _BYTE v33[24]; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+90h] [rbp-D8h] BYREF
  _QWORD v35[4]; // [rsp+B0h] [rbp-B8h] BYREF
  char v36[32]; // [rsp+D0h] [rbp-98h] BYREF
  DWORD *v37; // [rsp+F0h] [rbp-78h]
  __int64 v38; // [rsp+F8h] [rbp-70h]
  _QWORD *v39; // [rsp+100h] [rbp-68h]
  __int64 v40; // [rsp+108h] [rbp-60h]
  int *v41; // [rsp+110h] [rbp-58h]
  __int64 v42; // [rsp+118h] [rbp-50h]
  char *v43; // [rsp+120h] [rbp-48h]
  __int64 v44; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 13);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 13) = TickCount64;
    v23 = 0;
    v30 = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v23, &v30);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v4,
        pBytesReturned);
    for ( i = 0; i < v23; ++i )
    {
      v6 = *(_DWORD *)(v30 + 16LL * i + 8);
      v7 = *(wchar_t **)(v30 + 16LL * i);
      v29 = 0LL;
      v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
      RtlCaptureContext(v8);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v33, 240000, 2u, (const char *)v8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v29,
        0LL);
      v9 = UMgrQueryUserToken(v7, &v29);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v33,
        v10,
        v11,
        v12);
      for ( j = *((_QWORD *)this + 14); j != *((_QWORD *)this + 15); j += 32LL )
      {
        if ( *(_DWORD *)j == v6 )
        {
          for ( k = *(wchar_t ***)(j + 8); k != *(wchar_t ***)(j + 16); k += 14 )
          {
            if ( *k == v7 )
            {
              v14 = 1;
              goto LABEL_12;
            }
          }
          break;
        }
      }
      v14 = 0;
LABEL_12:
      if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 2304LL) )
      {
        v22 = v14;
        v25 = v9;
        v31[0] = v7;
        v26 = v6;
        v43 = &v22;
        v44 = 1LL;
        v41 = &v25;
        v42 = 4LL;
        v39 = v31;
        v40 = 8LL;
        v37 = &v26;
        v38 = 4LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1804643B0,
          byte_1803F88ED,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v36);
      }
      if ( v9 >= 0 && !v14 )
      {
        Microsoft::Diagnostics::UserManager::AddUser(this, v6, v7);
        ppBuffer = 0LL;
        v27 = 0;
        if ( IsWTSQueryUserTokenPresent() )
        {
          if ( WTSQuerySessionInformationW(0LL, v6, WTSConnectState, &ppBuffer, &v27) )
          {
            v31[1] = &ppBuffer;
            v32 = 1;
            v15 = ppBuffer;
            if ( !*ppBuffer )
            {
              _InterlockedExchange((volatile __int32 *)this + 34, v6);
              v16 = *((_QWORD *)this + 35);
              if ( v16 )
              {
                UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, v35, v6);
                v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)UserSidForSession);
                Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v16, (__int64)&v34);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
              }
              if ( (unsigned int)dword_1804643B0 > 4 )
              {
                if ( tlgKeywordOn((__int64)&dword_1804643B0, 2048LL) )
                {
                  v28 = v6;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                    (__int64)&dword_1804643B0,
                    byte_1803F8943,
                    v18,
                    v19,
                    (__int64)&v28);
                }
              }
              v15 = ppBuffer;
            }
            v32 = 0;
            WTSFreeMemory(v15);
          }
        }
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v29);
    }
    wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(&v30);
  }
}
