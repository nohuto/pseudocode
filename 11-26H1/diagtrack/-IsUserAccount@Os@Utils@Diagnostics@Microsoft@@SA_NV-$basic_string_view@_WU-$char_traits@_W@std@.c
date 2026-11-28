/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x18017854C
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802AF020 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003E08 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180027290 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017EB84 (--1-$unique_storage@U-$resource_policy@PEAX$$A6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_con.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801E8670 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(__int64 a1)
{
  const WCHAR *v2; // rcx
  BOOL v3; // ebx
  int v4; // eax
  void *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rbx
  const wchar_t *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // [rsp+20h] [rbp-60h]
  const wchar_t *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h]
  PSID Sid; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-38h] BYREF
  int v23; // [rsp+4Ch] [rbp-34h] BYREF
  LPCWSTR StringSid[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  Sid = 0LL;
  *(_OWORD *)StringSid = 0LL;
  v25 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(StringSid, *(const void **)a1, *(_QWORD *)(a1 + 8));
  v2 = (const WCHAR *)StringSid;
  if ( *((_QWORD *)&v25 + 1) > 7uLL )
    v2 = StringSid[0];
  v3 = ConvertStringSidToSidW(v2, &Sid);
  std::wstring::_Tidy_deallocate((__int64)StringSid);
  if ( !v3 )
  {
    if ( Sid )
      LocalFree(Sid);
    return 0;
  }
  v22 = 0;
  v4 = LsaLookupUserAccountType(Sid, &v22);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Log_NtStatus(retaddr, v5, v7, (const char *)(unsigned int)v4, v18);
  }
  else
  {
    if ( v22 )
    {
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x20000) != 0
        && (qword_1804793D0 & 0x20000) == qword_1804793D0 )
      {
        v23 = v22;
        v19 = *(const wchar_t **)a1;
        LOWORD(v20) = 2 * *(_WORD *)(a1 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
          v6,
          (__int64)&unk_180412B5E,
          v7,
          v8,
          (__int64 *)&v19,
          (__int64)&v23);
      }
      if ( Sid )
        LocalFree(Sid);
      return 1;
    }
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x20000) != 0
      && (qword_1804793D0 & 0x20000) == qword_1804793D0 )
    {
      v19 = *(const wchar_t **)a1;
      LOWORD(v20) = 2 * *(_WORD *)(a1 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v6,
        (__int64)&unk_180412BAB,
        v7,
        v8,
        (__int64)&v19);
    }
  }
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(const wchar_t **)a1;
  if ( std::_Traits_find<std::char_traits<wchar_t>>(*(_QWORD *)a1, v9, 0LL, (__int64)L"S-1-5-21-", 9uLL)
    || (v19 = L"S-1-5-21-2702878673-795188819-444038987-503",
        v20 = 43LL,
        *(_OWORD *)StringSid = *(_OWORD *)a1,
        !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)StringSid, (__int64 *)&v19)) )
  {
    if ( std::_Traits_find<std::char_traits<wchar_t>>((__int64)v10, v9, 0LL, (__int64)L"S-1-12-1-", 9uLL) )
    {
      if ( (unsigned int)dword_1804793B8 > 3
        && (qword_1804793C8 & 0x20000) != 0
        && (qword_1804793D0 & 0x20000) == qword_1804793D0 )
      {
        v19 = v10;
        LOWORD(v20) = 2 * v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v11,
          (__int64)&unk_180412AD6,
          v12,
          v13,
          (__int64)&v19);
      }
      if ( Sid )
        LocalFree(Sid);
      return 0;
    }
  }
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x20000LL) )
  {
    v19 = v10;
    LOWORD(v20) = 2 * v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v15,
      (__int64)&unk_180412B1B,
      v16,
      v17,
      (__int64)&v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
  return 1;
}
