/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1804E28F8
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804E1BD0 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18021F5C4 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x1804E0700 (--$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@-$basic_string@GU-.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

char **__fastcall std::wstring::replace(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  char *v9; // rcx
  char *v10; // rax
  unsigned __int64 v12; // r8
  char *v13; // r13
  char *v14; // rax
  char *v15; // rdi
  unsigned __int64 v16; // r12
  char *v17; // rdx
  char *v18; // r9
  __int64 v19; // rdi
  char *v20; // [rsp+40h] [rbp-58h]
  char *v21; // [rsp+40h] [rbp-58h]

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, a2);
  v20 = *(char **)(a1 + 16);
  v9 = v20;
  if ( (unsigned __int64)&v20[-a2] < a3 )
    a3 = (unsigned __int64)&v20[-a2];
  if ( a3 == a5 )
  {
    v10 = (char *)a1;
    if ( *(_QWORD *)(a1 + 24) > 7uLL )
      v10 = *(char **)a1;
    memmove_0(&v10[2 * a2], a4, 2 * a5);
    return (char **)a1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  v13 = &v20[-a2 - a3];
  if ( a5 < a3 )
  {
    v14 = (char *)a1;
    if ( v12 > 7 )
      v14 = *(char **)a1;
    v15 = &v14[2 * a2];
    memmove_0(v15, a4, 2 * a5);
    memmove_0(&v15[2 * a5], &v15[2 * a3], 2LL * (_QWORD)v13 + 2);
    *(_QWORD *)(a1 + 16) = &v20[a5 - a3];
    return (char **)a1;
  }
  v16 = a5 - a3;
  if ( a5 - a3 <= v12 - (unsigned __int64)v20 )
  {
    v17 = (char *)a1;
    *(_QWORD *)(a1 + 16) = &v20[v16];
    if ( v12 > 7 )
      v17 = *(char **)a1;
    v21 = &v17[2 * a2];
    v18 = &v21[2 * a3];
    if ( &a4[2 * a5] <= v21 || a4 > &v17[2 * (_QWORD)v9] )
    {
      v19 = a5;
    }
    else if ( v18 > a4 )
    {
      v19 = (v18 - a4) >> 1;
    }
    else
    {
      v19 = 0LL;
    }
    memmove_0(&v18[2 * v16], v18, 2LL * (_QWORD)v13 + 2);
    memmove_0(v21, a4, 2 * v19);
    memcpy_0(&v21[2 * v19], &a4[2 * v19 + 2 * v16], 2 * (a5 - v19));
    return (char **)a1;
  }
  LOBYTE(v12) = 0;
  return std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
           (char **)a1,
           a5 - a3,
           v12,
           a2,
           a3,
           (__int64)a4,
           a5);
}
