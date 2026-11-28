/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x1800C8ED8
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802708BC (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000388C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800C9338 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801318FC (--1-$unique_storage@U-$resource_policy@PEAX$$A6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_con.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018F7C8 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(__int128 *a1)
{
  const WCHAR *v2; // rax
  BOOL v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  void *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rbx
  const wchar_t *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+20h] [rbp-60h]
  const wchar_t *v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h]
  PSID Sid; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-38h] BYREF
  int v26; // [rsp+4Ch] [rbp-34h] BYREF
  __int128 v27; // [rsp+50h] [rbp-30h] BYREF
  __int128 v28; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  Sid = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v27, *(const void **)a1, *((_QWORD *)a1 + 1));
  v2 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
  v3 = ConvertStringSidToSidW(v2, &Sid);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
    std::wstring::_Deallocate_for_capacity(v4, v27, *((_QWORD *)&v28 + 1));
  if ( v3 )
  {
    v25 = 0;
    v5 = LsaLookupUserAccountType(Sid, &v25);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v6, v8, (const char *)(unsigned int)v5, v21);
    }
    else
    {
      if ( v25 )
      {
        if ( (unsigned int)dword_1804643B0 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x20000LL) )
        {
          v26 = v11;
          v22 = *(const wchar_t **)a1;
          LOWORD(v23) = 2 * *((_WORD *)a1 + 4);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
            v9,
            (__int64)&unk_180400989,
            v10,
            v11,
            (__int64 *)&v22,
            (__int64)&v26);
        }
        if ( Sid )
          LocalFree(Sid);
        return 1;
      }
      if ( (unsigned int)dword_1804643B0 > 5
        && (qword_1804643C0 & 0x20000) != 0
        && (qword_1804643C8 & 0x20000) == qword_1804643C8 )
      {
        v22 = *(const wchar_t **)a1;
        LOWORD(v23) = 2 * *((_WORD *)a1 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v7,
          (__int64)&unk_1804009D6,
          v8,
          v25,
          (__int64 *)&v22);
      }
    }
    v13 = *((_QWORD *)a1 + 1);
    v14 = *(const wchar_t **)a1;
    if ( std::_Traits_find<std::char_traits<wchar_t>>(*(_QWORD *)a1, v13, 0, (unsigned int)L"S-1-5-21-", 9LL)
      || (v22 = L"S-1-5-21-2702878673-795188819-444038987-503",
          v23 = 43LL,
          v27 = *a1,
          !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v22)) )
    {
      if ( std::_Traits_find<std::char_traits<wchar_t>>((_DWORD)v14, v13, 0, (unsigned int)L"S-1-12-1-", 9LL) )
      {
        if ( (unsigned int)dword_1804643B0 > 3
          && (qword_1804643C0 & 0x20000) != 0
          && (qword_1804643C8 & 0x20000) == qword_1804643C8 )
        {
          v22 = v14;
          LOWORD(v23) = 2 * v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v15,
            (__int64)&unk_180400A18,
            v16,
            v17,
            (__int64 *)&v22);
        }
        if ( Sid )
          LocalFree(Sid);
        return 0;
      }
    }
    if ( (unsigned int)dword_1804643B0 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x20000LL) )
    {
      v22 = v14;
      LOWORD(v23) = 2 * v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v18,
        (__int64)&unk_180400A5D,
        v19,
        v20,
        (__int64 *)&v22);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
    return 1;
  }
  if ( Sid )
    LocalFree(Sid);
  return 0;
}
