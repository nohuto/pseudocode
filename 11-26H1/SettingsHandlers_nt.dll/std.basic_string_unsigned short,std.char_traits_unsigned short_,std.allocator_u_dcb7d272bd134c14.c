/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z
 * Callers:
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall std::wstring::replace(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v12; // rdx
  __int64 v13; // rax
  size_t v14; // r8
  char *v16; // rdi
  unsigned __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdx
  char *v20; // r9
  __int64 v21; // rdi
  unsigned __int64 v22; // [rsp+90h] [rbp+28h]
  char *v23; // [rsp+90h] [rbp+28h]

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, a2);
  v10 = *(_QWORD *)(a1 + 16);
  v12 = v10 - a2;
  if ( v10 - a2 < a3 )
  {
    a3 = *(_QWORD *)(a1 + 16) - a2;
  }
  if ( a3 == a5 )
  {
    v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, v12, 2 * a5);
    memmove_0((void *)(v13 + 2 * a2), a4, v14);
    return a1;
  }
  v22 = v12 - a3;
  if ( a5 < a3 )
  {
    v16 = (char *)(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1) + 2 * a2);
    memmove_0(v16, a4, 2 * a5);
    memmove_0(&v16[2 * a5], &v16[2 * a3], 2 * v22 + 2);
    *(_QWORD *)(a1 + 16) = a5 + v10 - a3;
    return a1;
  }
  v17 = a5 - a3;
  if ( a5 - a3 <= *(_QWORD *)(a1 + 24) - v10 )
  {
    *(_QWORD *)(a1 + 16) = v17 + v10;
    v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    v23 = (char *)(v18 + 2 * a2);
    v20 = &v23[2 * a3];
    if ( &a4[2 * a5] <= v23 || (unsigned __int64)a4 > v18 + 2 * v10 )
    {
      v21 = a5;
    }
    else if ( v20 > a4 )
    {
      v21 = (v20 - a4) >> 1;
    }
    else
    {
      v21 = 0LL;
    }
    memmove_0(&v20[2 * v17], v20, 2 * v19 + 2);
    memmove_0(v23, a4, 2 * v21);
    memcpy_0(&v23[2 * v21], &a4[2 * v21 + 2 * v17], 2 * (a5 - v21));
    return a1;
  }
  LOBYTE(v9) = 0;
  return std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
           a1,
           a5 - a3,
           v9,
           a2,
           a3,
           a4,
           a5);
}
