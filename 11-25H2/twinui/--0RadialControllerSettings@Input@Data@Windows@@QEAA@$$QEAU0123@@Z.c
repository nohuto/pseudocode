/*
 * XREFs of ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18023F404
 * Callers:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18023F090 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800F76BC (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18023F380 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(__int64 a1, __int64 *a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  v4 = a2[2];
  a2[2] = 0LL;
  v5 = a2[1];
  a2[1] = 0LL;
  v6 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(a1 + 8) = v5;
  *(_QWORD *)(a1 + 16) = v4;
  *(_DWORD *)(a1 + 24) = *((_DWORD *)a2 + 6);
  *(_DWORD *)(a1 + 28) = *((_DWORD *)a2 + 7);
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((_QWORD *)(a1 + 32), a2 + 4);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Alloc_sentinel_and_proxy((_QWORD *)(a1 + 104));
  v7 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = a2[13];
  a2[13] = v7;
  v8 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = a2[14];
  a2[14] = v8;
  return a1;
}
