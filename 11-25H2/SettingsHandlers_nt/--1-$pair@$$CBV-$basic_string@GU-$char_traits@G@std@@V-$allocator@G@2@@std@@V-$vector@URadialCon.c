/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x1800559E0
 * Callers:
 *     ??$mapped_at@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@bond@@YAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180265BA4 (--$mapped_at@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialCont.c)
 *     _bond::mapped_at_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________::_1_::dtor$1 @ 0x1802E194E (_bond--mapped_at_std--basic_string_unsigned_short_std--char_traits_unsigned_short___ea_1802E194E.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1802512B0 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 */

void __fastcall std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>::~pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 a1)
{
  Windows::Data::Input::RadialControllerTool *v2; // rcx
  unsigned __int64 v3; // rdx

  v2 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 32);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(v2);
    std::_Deallocate<16,0>(*(void **)(a1 + 32), 16 * ((__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 32)) >> 4));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 > 7 )
    std::_Deallocate<16,0>(*(void **)a1, 2 * v3 + 2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
}
