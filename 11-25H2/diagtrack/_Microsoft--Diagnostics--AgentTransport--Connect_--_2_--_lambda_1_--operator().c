/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1_::operator() @ 0x1802591A4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x18025A220 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AgentTransport--Connect_--_2_--_l_ea_18025A220.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect_::_2_::_lambda_1_::operator()(__int128 **a1)
{
  GUID *v2; // rax
  __int128 *v3; // rbx
  char v4; // al
  struct sockaddr *p_Address; // rdi
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  WCHAR *v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // ebx
  int AddressLength[4]; // [rsp+48h] [rbp-59h] BYREF
  char optval[16]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v16[5]; // [rsp+68h] [rbp-39h] BYREF
  sockaddr name; // [rsp+90h] [rbp-11h] BYREF
  int v18; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v19; // [rsp+A4h] [rbp+3h]
  GUID v20; // [rsp+B4h] [rbp+13h]
  struct sockaddr Address; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = 34;
  v19 = **a1;
  v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
    v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v20 = *v2;
  Address = 0LL;
  v3 = a1[1];
  v4 = *((_BYTE *)v3 + 232);
  p_Address = (struct sockaddr *)&v18;
  if ( v4 )
    p_Address = &Address;
  AddressLength[0] = v4 != 0 ? 16 : 36;
  if ( *((_BYTE *)v3 + 232) )
  {
    name = 0LL;
    name.sa_family = 2;
    if ( bind(*(_QWORD *)v3, &name, 16) == -1 )
    {
      v7 = 316LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
    std::wstring::wstring((__int64)v16, &Microsoft::Diagnostics::AgentTransport::k_defaultTestModeSocketAddress);
    *(_OWORD *)optval = *(_OWORD *)&off_18039AFD0;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(optval, (__int64)v16);
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
    {
      *(_QWORD *)optval = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804643B0,
        byte_1803FF2B4,
        v9,
        v10,
        (const WCHAR **)optval);
    }
    v11 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
    v12 = WSAStringToAddressW(v11, 2, 0LL, p_Address, AddressLength);
    if ( v12 )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x148,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
              (const char *)v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      return v13;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
  else
  {
    LODWORD(v16[0]) = 34;
    *(GUID *)((char *)v16 + 4) = HV_GUID_ZERO;
    *(GUID *)((char *)&v16[2] + 4) = HV_GUID_ZERO;
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_1803FF2F5);
    if ( bind(*(_QWORD *)v3, (const struct sockaddr *)v16, 36) == -1 )
    {
      v7 = 340LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
    *(_DWORD *)optval = 10000;
    if ( setsockopt(*(_QWORD *)v3, 1, 1, optval, 4) == -1 )
    {
      v7 = 348LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
  }
  if ( !(*((unsigned int (__fastcall **)(_QWORD, struct sockaddr *, _QWORD, _QWORD, _DWORD, _QWORD, __int64))v3 + 16))(
          *(_QWORD *)v3,
          p_Address,
          (unsigned int)AddressLength[0],
          0LL,
          0,
          0LL,
          *(_QWORD *)a1[2] + 48LL)
    && GetLastError() != 997 )
  {
    v7 = 359LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v6);
  }
  return 0LL;
}
