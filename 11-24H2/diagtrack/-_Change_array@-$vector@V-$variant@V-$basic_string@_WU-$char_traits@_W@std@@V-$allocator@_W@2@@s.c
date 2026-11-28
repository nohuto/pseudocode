/*
 * XREFs of ?_Change_array@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAXQEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@_K1@Z @ 0x1801136D8
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x1802A1D58 (--$_Emplace_reallocate@AEBV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1801137EC (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Change_array(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rsi
  char *v10; // rcx
  const struct std::nothrow_t *v11; // rdx
  __int64 result; // rax
  char *v13; // r8
  char *v14; // rcx

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    while ( v4 != v9 )
    {
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(v4);
      v4 += 40;
    }
    v10 = *a1;
    v11 = (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3));
    if ( (unsigned __int64)v11 >= 0x1000 )
    {
      v13 = (char *)*((_QWORD *)v10 - 1);
      v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
      v14 = (char *)(v10 - v13);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v11);
        __debugbreak();
        JUMPOUT(0x1801137ABLL);
      }
      v10 = v13;
    }
    operator delete(v10, v11);
  }
  *a1 = a2;
  result = 5 * a4;
  a1[1] = &a2[40 * a3];
  a1[2] = &a2[40 * a4];
  return result;
}
