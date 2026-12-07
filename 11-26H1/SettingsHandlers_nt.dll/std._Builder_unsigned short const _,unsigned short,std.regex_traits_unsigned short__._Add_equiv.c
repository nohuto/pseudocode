/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        void *a2,
        __int16 *a3,
        unsigned int a4)
{
  __int64 v8; // rbp
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rax
  const wchar_t *v12; // rax
  size_t v13; // rdx
  const wchar_t *v14; // r10
  bool v15; // bl
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-98h]
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int16 v21; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v22[6]; // [rsp+32h] [rbp-86h] BYREF
  _QWORD v23[4]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v24[4]; // [rsp+58h] [rbp-60h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
    *(__int64 **)(a1 + 24),
    v23,
    a2,
    (__int64)a3,
    v19);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v21 = v9;
    v11 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
            *(__int64 **)(a1 + 24),
            v24,
            &v21,
            (__int64)v22,
            v20);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11, v11[2]);
    v12 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
    v15 = std::_Traits_equal<std::char_traits<unsigned short>>(v14, v13, v12, v23[2]);
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( v15 )
    {
      v17 = *(_OWORD **)(v8 + 40);
      if ( !v17 )
      {
        v17 = operator new(32LL);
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
    (__int16 *)a2,
    a3,
    a4,
    (unsigned int **)(v8 + 72));
  return std::wstring::_Tidy_deallocate((__int64)v23);
}
