/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     memmove_0
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 a2, __int64 a3)
{
  void **v4; // rdi
  char *v5; // r8
  __int64 v6; // r8
  _WORD *v7; // rbx

  v4 = (void **)a3;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a3, 0LL);
  v5 = (char *)v4[2];
  if ( v4[3] == v5 )
  {
    v4 = std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(v4);
  }
  else
  {
    v4[2] = v5 + 1;
    v7 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v4);
    memmove_0(v7 + 1, v7, 2 * v6 + 2);
    *v7 = 123;
  }
  std::wstring::wstring(a1, (__int64)v4);
  return a1;
}
