/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z
 *     ??$transform_primary@PEBG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBG0@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        void *a2,
        __int16 *a3,
        unsigned int a4)
{
  __int64 v8; // rbp
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  const wchar_t *v11; // rax
  const wchar_t *v12; // r8
  size_t v13; // rdx
  bool v14; // bl
  __int64 v15; // rcx
  _OWORD *v16; // rdx
  _OWORD *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-98h]
  __int16 v19; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v20[6]; // [rsp+32h] [rbp-86h] BYREF
  void *v21[4]; // [rsp+38h] [rbp-80h] BYREF
  void *v22[4]; // [rsp+58h] [rbp-60h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short const *>(
    *(__int64 **)(a1 + 24),
    (__int64)v21,
    a2,
    (__int64)a3,
    v18);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v19 = v9;
    v11 = (const wchar_t *)std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
                             *(__int64 **)(a1 + 24),
                             v22,
                             &v19,
                             v20);
    v12 = (const wchar_t *)v21;
    if ( v21[3] > (void *)7 )
    {
      v12 = (const wchar_t *)v21[0];
    }
    v13 = *((_QWORD *)v11 + 2);
    if ( *((_QWORD *)v11 + 3) > 7uLL )
    {
      v11 = *(const wchar_t **)v11;
    }
    v14 = std::_Traits_equal<std::char_traits<unsigned short>>(v11, v13, v12, (__int64)v21[2]);
    std::wstring::~wstring(v22);
    if ( v14 )
    {
      v16 = *(_OWORD **)(v8 + 40);
      if ( !v16 )
      {
        v17 = operator new(0x20uLL);
        v16 = v17;
        if ( v17 )
        {
          *v17 = 0LL;
          v17[1] = 0LL;
        }
        else
        {
          v16 = 0LL;
        }
        *(_QWORD *)(v8 + 40) = v16;
      }
      v15 = *((unsigned __int8 *)v16 + (v10 >> 3));
      LODWORD(v15) = v15 | (1 << (v9 & 7));
      *((_BYTE *)v16 + (v10 >> 3)) = v15;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v15,
    (__int16 *)a2,
    a3,
    a4,
    (__int64 *)(v8 + 72));
  std::wstring::~wstring(v21);
}
