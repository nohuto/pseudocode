/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800E0618
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800E2084 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x1800DB170 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800E14D0 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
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
  _QWORD *v11; // rax
  const wchar_t *v12; // rax
  size_t v13; // rdx
  const wchar_t *v14; // r10
  bool v15; // bl
  int v16; // ecx
  _OWORD *v17; // rax
  __int16 v19; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v20[6]; // [rsp+32h] [rbp-86h] BYREF
  _QWORD v21[4]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp-60h] BYREF

  v5 = a3;
  v6 = (int)a2;
  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD **)(a1 + 24), v21, a2, a3);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v19 = v9;
    v11 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
            *(_QWORD **)(a1 + 24),
            v22,
            &v19,
            (__int64)v20);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11);
    v12 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    v15 = std::_Traits_equal<std::char_traits<unsigned short>>(v14, v13, v12, v21[2]);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v15 )
    {
      v17 = *(_OWORD **)(v8 + 40);
      if ( !v17 )
      {
        v17 = operator new(0x20uLL);
        *v17 = 0LL;
        v17[1] = 0LL;
        *(_QWORD *)(v8 + 40) = v17;
      }
      v16 = v9 & 7;
      *((_BYTE *)v17 + (v10 >> 3)) |= 1 << v16;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v16,
    v6,
    v5,
    a4,
    v8 + 72);
  return std::wstring::_Tidy_deallocate((__int64)v21);
}
