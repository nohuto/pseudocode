/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callees:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z
 *     ??$transform_primary@PEBG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBG0@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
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
  unsigned int v9; // ebx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int16 *v16; // r9
  bool v17; // di
  __int64 v18; // rcx
  _OWORD *v19; // rdx
  _OWORD *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-A8h]
  __int16 v22; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v23[6]; // [rsp+32h] [rbp-96h] BYREF
  _OWORD *v24; // [rsp+38h] [rbp-90h]
  _BYTE v25[16]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h]
  _QWORD v27[4]; // [rsp+60h] [rbp-68h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short const *>(
    *(__int64 **)(a1 + 24),
    (__int64)v25,
    a2,
    (__int64)a3,
    v21);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v22 = v9;
    v11 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
            *(__int64 **)(a1 + 24),
            v27,
            &v22,
            v23);
    v12 = std::wstring::c_str((__int64)v25, v11);
    v14 = std::wstring::c_str(v13, v13, *(_QWORD *)(v13 + 16), v12);
    v17 = v15 == v26 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v14, v16, v15);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( v17 )
    {
      v19 = *(_OWORD **)(v8 + 40);
      if ( !v19 )
      {
        v20 = operator new(0x20uLL);
        v19 = v20;
        v24 = v20;
        if ( v20 )
        {
          *v20 = 0LL;
          v20[1] = 0LL;
        }
        else
        {
          v19 = 0LL;
        }
        *(_QWORD *)(v8 + 40) = v19;
      }
      v18 = *((unsigned __int8 *)v19 + (v10 >> 3));
      LODWORD(v18) = v18 | (1 << (v9 & 7));
      *((_BYTE *)v19 + (v10 >> 3)) = v18;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v18,
    (__int16 *)a2,
    a3,
    a4,
    (__int64 *)(v8 + 72));
  std::wstring::_Tidy_deallocate((__int64)v25);
}
