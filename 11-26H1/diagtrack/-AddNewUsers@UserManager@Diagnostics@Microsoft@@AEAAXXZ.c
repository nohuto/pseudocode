/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180197304
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011CE48 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F12CC (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180005128 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013DB3C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18013E5C4 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x1802006A4 (IsWTSQueryUserTokenPresent.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int i; // r14d
  DWORD v6; // esi
  __int64 v7; // r15
  _CONTEXT *v8; // rbx
  int v9; // r12d
  __int64 j; // rcx
  char v11; // bl
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  LPWSTR v15; // rcx
  __int64 v16; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *k; // rax
  int pBytesReturned; // [rsp+20h] [rbp-E8h]
  char v22[4]; // [rsp+40h] [rbp-C8h] BYREF
  DWORD v23; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-C0h] BYREF
  void *v25; // [rsp+50h] [rbp-B8h] BYREF
  LPWSTR ppBuffer; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h] BYREF
  DWORD v28; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-98h] BYREF
  LPWSTR *p_ppBuffer; // [rsp+80h] [rbp-88h]
  char v32; // [rsp+88h] [rbp-80h]
  _BYTE v33[16]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v35[4]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 31);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 31) = TickCount64;
    v24 = 0;
    v29 = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v24, &v29);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x75,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v4,
        pBytesReturned);
    for ( i = 0; i < v24; ++i )
    {
      v6 = *(_DWORD *)(v29 + 16LL * i + 8);
      v7 = *(_QWORD *)(v29 + 16LL * i);
      v25 = 0LL;
      v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
      RtlCaptureContext(v8);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v33, 240000, 2u, (const char *)v8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v25,
        0LL);
      v9 = UMgrQueryUserToken(v7, &v25);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v33);
      for ( j = *((_QWORD *)this + 32); j != *((_QWORD *)this + 33); j += 32LL )
      {
        if ( *(_DWORD *)j == v6 )
        {
          for ( k = *(_QWORD **)(j + 8); k != *(_QWORD **)(j + 16); k += 14 )
          {
            if ( *k == v7 )
            {
              v11 = 1;
              goto LABEL_12;
            }
          }
          break;
        }
      }
      v11 = 0;
LABEL_12:
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 2304LL) )
      {
        v22[0] = v11;
        v27 = v9;
        *(_QWORD *)&v30 = v7;
        v23 = v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v12,
          (__int64)&unk_180409726,
          v13,
          v14,
          (__int64)&v23,
          (__int64)&v30,
          (__int64)&v27,
          (__int64)v22);
      }
      if ( v9 >= 0 && !v11 )
      {
        Microsoft::Diagnostics::UserManager::AddUser(this, v6, v7);
        ppBuffer = 0LL;
        v28 = 0;
        if ( (unsigned __int8)IsWTSQueryUserTokenPresent() )
        {
          if ( WTSQuerySessionInformationW(0LL, v6, WTSConnectState, &ppBuffer, &v28) )
          {
            p_ppBuffer = &ppBuffer;
            v32 = 1;
            v15 = ppBuffer;
            if ( !*ppBuffer )
            {
              _InterlockedExchange((volatile __int32 *)this + 70, v6);
              v16 = *((_QWORD *)this + 53);
              if ( v16 )
              {
                UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)this, v35, v6);
                v30 = *(_OWORD *)std::wstring::operator std::wstring_view(UserSidForSession, &v34);
                Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v16, (__int64)&v30);
                std::wstring::_Tidy_deallocate((__int64)v35);
              }
              if ( (unsigned int)dword_1804793B8 > 4 )
              {
                if ( tlgKeywordOn((__int64)&dword_1804793B8, 2048LL) )
                {
                  v23 = v6;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                    (__int64)&dword_1804793B8,
                    (__int64)&unk_18040977C,
                    v18,
                    v19,
                    (__int64)&v23);
                }
              }
              v15 = ppBuffer;
            }
            v32 = 0;
            WTSFreeMemory(v15);
          }
        }
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v25);
    }
    if ( v29 )
    {
      *(_QWORD *)&v30 = v29;
      v25 = (void *)UMgrFreeSessionUsers;
      wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v25, &v30);
    }
  }
}
