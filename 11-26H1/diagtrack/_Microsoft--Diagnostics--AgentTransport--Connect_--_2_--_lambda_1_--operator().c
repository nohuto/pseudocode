/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1_::operator() @ 0x18029BB04
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x18029CC10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AgentTransport--Connect_--_2_--_l_ea_18029CC10.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1_::operator()(__int128 **a1)
{
  bool v2; // al
  GUID *v3; // rcx
  __int128 *v4; // rcx
  char v5; // al
  struct sockaddr *p_Address; // rdi
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE *v12; // rax
  WCHAR *v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int AddressLength[4]; // [rsp+40h] [rbp-59h] BYREF
  char optval[16]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE AddressString[20]; // [rsp+60h] [rbp-39h] BYREF
  GUID v19; // [rsp+74h] [rbp-25h]
  sockaddr name; // [rsp+88h] [rbp-11h] BYREF
  int v21; // [rsp+98h] [rbp-1h] BYREF
  __int128 v22; // [rsp+9Ch] [rbp+3h]
  GUID v23; // [rsp+ACh] [rbp+13h]
  struct sockaddr Address; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v21 = 34;
  v22 = **a1;
  v2 = Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v3 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( !v2 )
    v3 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v23 = *v3;
  Address = 0LL;
  v4 = a1[1];
  v5 = *((_BYTE *)v4 + 328);
  p_Address = (struct sockaddr *)&v21;
  if ( v5 )
    p_Address = &Address;
  AddressLength[0] = v5 != 0 ? 16 : 36;
  if ( *((_BYTE *)v4 + 328) )
  {
    name = 0LL;
    name.sa_family = 2;
    if ( bind(*(_QWORD *)v4, &name, 16) == -1 )
    {
      v8 = 314LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    std::wstring::wstring(
      (__int64)AddressString,
      &Microsoft::Diagnostics::AgentTransport::k_defaultTestModeSocketAddress);
    *(_OWORD *)optval = *(_OWORD *)&off_1803AB400;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(optval, (__int64)AddressString);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
    {
      v12 = AddressString;
      if ( *(_QWORD *)&v19.Data2 > 7uLL )
        v12 = *(_BYTE **)AddressString;
      *(_QWORD *)optval = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804793B8,
        byte_180410F63,
        v10,
        v11,
        (const wchar_t **)optval);
    }
    v13 = (WCHAR *)AddressString;
    if ( *(_QWORD *)&v19.Data2 > 7uLL )
      v13 = *(WCHAR **)AddressString;
    v14 = WSAStringToAddressW(v13, 2, 0LL, p_Address, AddressLength);
    if ( v14 )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x146,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
              (const char *)v14);
      std::wstring::_Tidy_deallocate((__int64)AddressString);
      return v15;
    }
    std::wstring::_Tidy_deallocate((__int64)AddressString);
  }
  else
  {
    *(_DWORD *)AddressString = 34;
    *(GUID *)&AddressString[4] = HV_GUID_ZERO;
    v19 = HV_GUID_ZERO;
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_180410FA4);
    if ( bind(*(_QWORD *)a1[1], (const struct sockaddr *)AddressString, 36) == -1 )
    {
      v8 = 338LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    *(_DWORD *)optval = 10000;
    if ( setsockopt(*(_QWORD *)a1[1], 1, 1, optval, 4) == -1 )
    {
      v8 = 346LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
  }
  if ( !(*((unsigned int (__fastcall **)(_QWORD, struct sockaddr *, _QWORD, _QWORD, _DWORD, _QWORD, __int64))a1[1] + 28))(
          *(_QWORD *)a1[1],
          p_Address,
          (unsigned int)AddressLength[0],
          0LL,
          0,
          0LL,
          *(_QWORD *)a1[2] + 48LL)
    && GetLastError() != 997 )
  {
    v8 = 357LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  return 0LL;
}
