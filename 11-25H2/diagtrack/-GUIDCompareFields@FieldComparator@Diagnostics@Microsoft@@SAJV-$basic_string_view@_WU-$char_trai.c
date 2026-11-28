/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180127A30
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  _WORD *v4; // rdx
  const OLECHAR *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rcx
  bool v8; // zf
  _WORD *v9; // rax
  unsigned __int64 v10; // r8
  const OLECHAR *v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  bool v14; // zf
  unsigned __int16 *v16; // rax
  RPC_STATUS v17; // ebx
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  RPC_STATUS v20; // edi
  __int64 v21; // rcx
  __int128 v22; // [rsp+20h] [rbp-50h] BYREF
  __int128 v23; // [rsp+30h] [rbp-40h]
  CLSID Uuid; // [rsp+40h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v8 = *(_QWORD *)(a1 + 8) == 0LL;
  pclsid = 0LL;
  if ( v8 )
    return 1LL;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_WORD **)a1;
  v22 = 0LL;
  v8 = *v4 == 123;
  v23 = 0LL;
  if ( v8 )
  {
    std::wstring::_Construct<1,wchar_t *>((char **)&v22, v4, v3);
    v5 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    v6 = (unsigned int)CLSIDFromString(v5, &pclsid) >> 31;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
      std::wstring::_Deallocate_for_capacity(v7, v22, *((_QWORD *)&v23 + 1));
    v8 = (_BYTE)v6 == 0;
  }
  else
  {
    std::wstring::_Construct<1,wchar_t *>((char **)&v22, v4, v3);
    v19 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    v20 = UuidFromStringW(v19, &pclsid);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
      std::wstring::_Deallocate_for_capacity(v21, v22, *((_QWORD *)&v23 + 1));
    v8 = v20 == 0;
  }
  if ( !v8 )
    return 1LL;
  v8 = *(_QWORD *)(a2 + 8) == 0LL;
  Uuid = 0LL;
  if ( v8 )
    return 1LL;
  v9 = *(_WORD **)a2;
  v10 = *(_QWORD *)(a2 + 8);
  v22 = 0LL;
  v8 = *v9 == 123;
  v23 = 0LL;
  if ( v8 )
  {
    std::wstring::_Construct<1,wchar_t *>((char **)&v22, v9, v10);
    v11 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    v12 = (unsigned int)CLSIDFromString(v11, &Uuid) >> 31;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
      std::wstring::_Deallocate_for_capacity(v13, v22, *((_QWORD *)&v23 + 1));
    v14 = (_BYTE)v12 == 0;
  }
  else
  {
    std::wstring::_Construct<1,wchar_t *>((char **)&v22, v9, v10);
    v16 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    v17 = UuidFromStringW(v16, &Uuid);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
      std::wstring::_Deallocate_for_capacity(v18, v22, *((_QWORD *)&v23 + 1));
    v14 = v17 == 0;
  }
  return !v14
      || pclsid.Data1 != Uuid.Data1
      || *(_DWORD *)&pclsid.Data2 != *(_DWORD *)&Uuid.Data2
      || *(_DWORD *)pclsid.Data4 != *(_DWORD *)Uuid.Data4
      || *(_DWORD *)&pclsid.Data4[4] != *(_DWORD *)&Uuid.Data4[4];
}
