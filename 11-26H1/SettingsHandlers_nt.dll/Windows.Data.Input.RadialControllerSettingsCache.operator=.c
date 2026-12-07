/*
 * XREFs of ??4RadialControllerSettingsCache@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 */

__int64 *__fastcall Windows::Data::Input::RadialControllerSettingsCache::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r8

  if ( a1 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::clear(a1);
    v4 = *a1;
    *a1 = *a2;
    v5 = a2[1];
    *a2 = v4;
    v6 = a1[1];
    a1[1] = v5;
    a2[1] = v6;
  }
  return a1;
}
