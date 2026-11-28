/*
 * XREFs of ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210D38
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180213FC0 (-Run@-$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180210BD8 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210C60 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802161B8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802161B8.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerSettings::operator=(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx

  std::vector<int>::operator=((_QWORD *)a1, (_QWORD *)a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  Windows::Data::Input::RadialControllerActionTriggers::operator=((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  v4 = (__int64 *)(a2 + 104);
  v5 = (__int64 *)(a1 + 104);
  if ( (__int64 *)(a1 + 104) != v4 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::clear(a1 + 104);
    v6 = *v5;
    *v5 = *v4;
    v7 = v4[1];
    *v4 = v6;
    v8 = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(a1 + 112) = v7;
    v4[1] = v8;
  }
  return a1;
}
