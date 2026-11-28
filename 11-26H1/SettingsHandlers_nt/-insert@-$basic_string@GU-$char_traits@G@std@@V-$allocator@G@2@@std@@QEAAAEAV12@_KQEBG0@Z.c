/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x1800491CC
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800257B8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800257B8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x1800258C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800258C0.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18003FF58 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z @ 0x180029DDC (--$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@-$basic_string@GU-$c.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x180046064 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

void **__fastcall std::wstring::insert(void **Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // r8
  char *v9; // rax
  __int64 v10; // r8
  char *v11; // r15
  __int64 v12; // rdi

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)Src, 0LL);
  v8 = (__int64)Src[2];
  if ( (char *)a4 > (char *)Src[3] - v8 )
    return std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
             Src,
             a4,
             v8,
             v7,
             a3,
             a4);
  Src[2] = (void *)(v8 + a4);
  v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
  v11 = v9;
  if ( &a3[2 * a4] <= v9 || a3 > &v9[2 * v10] )
  {
    v12 = a4;
  }
  else if ( v9 > a3 )
  {
    v12 = (v9 - a3) >> 1;
  }
  else
  {
    v12 = 0LL;
  }
  memmove_0(&v9[2 * a4], v9, 2 * v10 + 2);
  memcpy_0(v11, a3, 2 * v12);
  memcpy_0(&v11[2 * v12], &a3[2 * v12 + 2 * a4], 2 * (a4 - v12));
  return Src;
}
