/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18016FEF8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  _WORD *v4; // rdx
  const OLECHAR *v5; // rcx
  unsigned int v6; // ebx
  bool v7; // zf
  _WORD *v8; // rax
  unsigned __int64 v9; // r8
  const OLECHAR *v10; // rcx
  unsigned int v11; // ebx
  bool v12; // zf
  unsigned __int16 *v14; // rcx
  RPC_STATUS v15; // ebx
  unsigned __int16 *v16; // rcx
  RPC_STATUS v17; // ebx
  LPCOLESTR lpsz[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v19; // [rsp+30h] [rbp-40h]
  CLSID Uuid; // [rsp+40h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v7 = *(_QWORD *)(a1 + 8) == 0LL;
  pclsid = 0LL;
  if ( v7 )
    return 1LL;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_WORD **)a1;
  *(_OWORD *)lpsz = 0LL;
  v7 = *v4 == 123;
  v19 = 0LL;
  if ( v7 )
  {
    std::wstring::_Construct<1,wchar_t *>(lpsz, v4, v3);
    v5 = (const OLECHAR *)lpsz;
    if ( *((_QWORD *)&v19 + 1) > 7uLL )
      v5 = lpsz[0];
    v6 = (unsigned int)CLSIDFromString(v5, &pclsid) >> 31;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    v7 = (_BYTE)v6 == 0;
  }
  else
  {
    std::wstring::_Construct<1,wchar_t *>(lpsz, v4, v3);
    v16 = (unsigned __int16 *)lpsz;
    if ( *((_QWORD *)&v19 + 1) > 7uLL )
      v16 = (unsigned __int16 *)lpsz[0];
    v17 = UuidFromStringW(v16, &pclsid);
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    v7 = v17 == 0;
  }
  if ( !v7 )
    return 1LL;
  v7 = *(_QWORD *)(a2 + 8) == 0LL;
  Uuid = 0LL;
  if ( v7 )
    return 1LL;
  v8 = *(_WORD **)a2;
  v9 = *(_QWORD *)(a2 + 8);
  *(_OWORD *)lpsz = 0LL;
  v7 = *v8 == 123;
  v19 = 0LL;
  if ( v7 )
  {
    std::wstring::_Construct<1,wchar_t *>(lpsz, v8, v9);
    v10 = (const OLECHAR *)lpsz;
    if ( *((_QWORD *)&v19 + 1) > 7uLL )
      v10 = lpsz[0];
    v11 = (unsigned int)CLSIDFromString(v10, &Uuid) >> 31;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    v12 = (_BYTE)v11 == 0;
  }
  else
  {
    std::wstring::_Construct<1,wchar_t *>(lpsz, v8, v9);
    v14 = (unsigned __int16 *)lpsz;
    if ( *((_QWORD *)&v19 + 1) > 7uLL )
      v14 = (unsigned __int16 *)lpsz[0];
    v15 = UuidFromStringW(v14, &Uuid);
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    v12 = v15 == 0;
  }
  return !v12
      || pclsid.Data1 != Uuid.Data1
      || *(_DWORD *)&pclsid.Data2 != *(_DWORD *)&Uuid.Data2
      || *(_DWORD *)pclsid.Data4 != *(_DWORD *)Uuid.Data4
      || *(_DWORD *)&pclsid.Data4[4] != *(_DWORD *)&Uuid.Data4[4];
}
