/*
 * XREFs of _dynamic_initializer_for__PrimaryAssistantByRegionSelector__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateDefaultPrimaryAssistantSelector@@YA?AV?$function@$$A6A?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$function@$$A6A_NXZ@2@@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int __fastcall dynamic_initializer_for__PrimaryAssistantByRegionSelector__(__int64 a1)
{
  _QWORD v2[8]; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v3[2]; // [rsp+68h] [rbp-30h] BYREF

  v2[0] = &std::_Func_impl_no_alloc<bool (*)(void),bool,>::`vftable';
  v2[1] = RegionHelper::DefaultIsEEARegionCheck;
  v2[7] = v2;
  v3[0] = 0LL;
  v3[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v3[0]) = 0;
  CreateDefaultPrimaryAssistantSelector(a1, (__int64)v3, (__int64)v2);
  std::wstring::_Tidy_deallocate((void **)v3);
  return atexit(dynamic_atexit_destructor_for__PrimaryAssistantByRegionSelector__);
}
