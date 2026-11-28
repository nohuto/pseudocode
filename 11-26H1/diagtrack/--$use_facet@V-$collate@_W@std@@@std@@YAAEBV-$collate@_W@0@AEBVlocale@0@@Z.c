/*
 * XREFs of ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x180129548
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1801294F4 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1802017EC (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     ??$_Get_index@$0A@@id@locale@std@@QEAA_KXZ @ 0x18026B2A0 (--$_Get_index@$0A@@id@locale@std@@QEAA_KXZ.c)
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18026FE70 (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1802701C0 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::collate<wchar_t>>(__int64 a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rdi
  struct std::_Facet_base *v6; // rbx
  __int64 v8; // rax
  char v9; // [rsp+50h] [rbp+8h] BYREF
  struct std::_Facet_base *v10; // [rsp+58h] [rbp+10h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
  v2 = std::_Facetptr<std::collate<wchar_t>>::_Psave;
  v10 = (struct std::_Facet_base *)std::_Facetptr<std::collate<wchar_t>>::_Psave;
  v3 = std::locale::id::_Get_index<0>(std::collate<wchar_t>::id);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 8 * v3;
  if ( v3 < *(_QWORD *)(v4 + 24) )
  {
    v6 = *(struct std::_Facet_base **)(v5 + *(_QWORD *)(v4 + 16));
    if ( v6 )
      goto LABEL_8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !*(_BYTE *)(v4 + 36) )
    goto LABEL_5;
  v8 = std::locale::_Getgloballocale();
  if ( v3 < *(_QWORD *)(v8 + 24) )
  {
    v6 = *(struct std::_Facet_base **)(v5 + *(_QWORD *)(v8 + 16));
LABEL_5:
    if ( v6 )
      goto LABEL_8;
  }
  if ( v2 )
  {
    v6 = (struct std::_Facet_base *)v2;
  }
  else
  {
    if ( std::collate<wchar_t>::_Getcat(&v10, a1) == -1 )
      std::_Throw_bad_cast();
    v6 = v10;
    std::_Facet_Register(v10);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v6 + 8LL))(v6);
    std::_Facetptr<std::collate<wchar_t>>::_Psave = (__int64)v6;
    v10 = 0LL;
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v10);
  }
LABEL_8:
  std::_Lockit::~_Lockit((std::_Lockit *)&v9);
  return v6;
}
