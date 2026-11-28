/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008BB9C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18008B57C (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(__int64 a1, char a2)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // r8d
  int v8; // r9d
  __int128 *v9; // rdx
  unsigned __int16 v11; // [rsp+20h] [rbp-59h]
  _BYTE v12[16]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+60h] [rbp-19h]
  _QWORD Src[4]; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v16[2]; // [rsp+90h] [rbp+17h] BYREF

  v4 = (const WCHAR *)&::Src;
  if ( a2 != 3 )
    v4 = L".";
  memset(v16, 0, sizeof(v16));
  v5 = std::_WChar_traits<wchar_t>::length(v4);
  std::wstring::_Construct<1,wchar_t *>(v16, v6, v5);
  LOBYTE(v11) = 1;
  HIBYTE(v11) = a2;
  Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType((__int64)v12, v11, v7, v8);
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, v16);
  v13 = 0LL;
  v14 = 0LL;
  std::wstring::_Take_contents(&v13, Src);
  std::wstring::append<std::wstring_view,0>(&v13);
  v9 = &v13;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v9 = (__int128 *)v13;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(a1 + 16, v9, v14);
  *(_BYTE *)(a1 + 48) = 2;
  std::wstring::_Tidy_deallocate(&v13);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v16);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_BYTE *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 57) = a2;
  std::wstring::wstring((void *)(a1 + 64));
  return a1;
}
