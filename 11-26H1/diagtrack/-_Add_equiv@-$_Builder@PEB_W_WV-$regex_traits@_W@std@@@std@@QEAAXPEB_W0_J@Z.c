/*
 * XREFs of ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x18026F348
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18026FCAC (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x18026B760 (--$transform_primary@PEA_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18026B870 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x18026F5DC (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_equiv(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4)
{
  int v5; // r15d
  int v6; // r14d
  __int64 v8; // rbp
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  const wchar_t *v11; // rax
  const wchar_t *v12; // r8
  size_t v13; // rdx
  bool v14; // bl
  int v15; // ecx
  _OWORD *v16; // rax
  __int16 v18; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v19[6]; // [rsp+32h] [rbp-86h] BYREF
  _QWORD v20[4]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v21[4]; // [rsp+58h] [rbp-60h] BYREF

  v5 = a3;
  v6 = (int)a2;
  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<wchar_t>::transform_primary<wchar_t const *>(*(_QWORD **)(a1 + 24), v20, a2, a3);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v18 = v9;
    v11 = (const wchar_t *)std::_Regex_traits<wchar_t>::transform_primary<wchar_t *>(
                             *(_QWORD **)(a1 + 24),
                             v21,
                             &v18,
                             (__int64)v19);
    v12 = (const wchar_t *)v20;
    if ( v20[3] > 7uLL )
      v12 = (const wchar_t *)v20[0];
    v13 = *((_QWORD *)v11 + 2);
    if ( *((_QWORD *)v11 + 3) > 7uLL )
      v11 = *(const wchar_t **)v11;
    v14 = std::_Traits_equal<std::char_traits<wchar_t>>(v11, v13, v12, v20[2]);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v14 )
    {
      v16 = *(_OWORD **)(v8 + 40);
      if ( !v16 )
      {
        v16 = operator new(0x20uLL);
        *v16 = 0LL;
        v16[1] = 0LL;
        *(_QWORD *)(v8 + 40) = v16;
      }
      v15 = v9 & 7;
      *((_BYTE *)v16 + (v10 >> 3)) |= 1 << v15;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0x100 );
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Char_to_elts(v15, v6, v5, a4, v8 + 72);
  return std::wstring::_Tidy_deallocate((__int64)v20);
}
