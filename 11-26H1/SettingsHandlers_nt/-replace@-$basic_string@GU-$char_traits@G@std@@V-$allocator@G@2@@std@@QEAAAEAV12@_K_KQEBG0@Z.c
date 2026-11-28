/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x180049620
 * Callers:
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x180034304 (_anonymous_namespace_--FormatBrailleDownloadProgressText.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x180029FE0 (--$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@-$basic_string@GU-.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x180046064 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v12; // rax
  size_t v13; // r8
  char *v15; // rdi
  unsigned __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rdx
  char *v19; // r9
  __int64 v20; // rdi
  char *v21; // [rsp+90h] [rbp+28h]

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)a1, a2);
  v10 = a1[2];
  if ( v10 - a2 < a3 )
    a3 = a1[2] - a2;
  if ( a3 == a5 )
  {
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1);
    memmove_0((void *)(v12 + 2 * a2), a4, v13);
    return a1;
  }
  if ( a5 < a3 )
  {
    v15 = (char *)(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1) + 2 * a2);
    memmove_0(v15, a4, 2 * a5);
    memmove_0(&v15[2 * a5], &v15[2 * a3], 2 * (v10 - a2 - a3) + 2);
    a1[2] = a5 + v10 - a3;
    return a1;
  }
  v16 = a5 - a3;
  if ( a5 - a3 <= a1[3] - v10 )
  {
    a1[2] = v16 + v10;
    v17 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1);
    v21 = (char *)(v17 + 2 * a2);
    v19 = &v21[2 * a3];
    if ( &a4[2 * a5] <= v21 || (unsigned __int64)a4 > v17 + 2 * v10 )
    {
      v20 = a5;
    }
    else if ( v19 > a4 )
    {
      v20 = (v19 - a4) >> 1;
    }
    else
    {
      v20 = 0LL;
    }
    memmove_0(&v19[2 * v16], v19, 2 * v18 + 2);
    memmove_0(v21, a4, 2 * v20);
    memcpy_0(&v21[2 * v20], &a4[2 * v20 + 2 * v16], 2 * (a5 - v20));
    return a1;
  }
  LOBYTE(v9) = 0;
  return std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
           a1,
           a5 - a3,
           v9,
           a2,
           a3,
           (__int64)a4,
           a5);
}
