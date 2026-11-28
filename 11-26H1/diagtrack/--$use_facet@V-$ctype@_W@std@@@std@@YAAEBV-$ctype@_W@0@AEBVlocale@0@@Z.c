/*
 * XREFs of ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180129658
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1801294F4 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1802AC224 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_1802AC224.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1802017EC (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     ??$_Get_index@$0A@@id@locale@std@@QEAA_KXZ @ 0x18026B2A0 (--$_Get_index@$0A@@id@locale@std@@QEAA_KXZ.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1802701C0 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::ctype<wchar_t>>(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdi
  struct std::_Facet_base *v5; // rbx
  __int64 v7; // rax
  struct std::_Facet_base *v8; // rbx
  char v9; // [rsp+40h] [rbp+8h] BYREF
  struct std::_Facet_base *v10; // [rsp+48h] [rbp+10h] BYREF
  struct std::_Facet_base *v11; // [rsp+50h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
  v10 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<wchar_t>>::_Psave;
  v2 = std::locale::id::_Get_index<0>(std::ctype<wchar_t>::id);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 8 * v2;
  if ( v2 < *(_QWORD *)(v3 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v3 + 16));
    if ( v5 )
      goto LABEL_7;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 36) )
    goto LABEL_5;
  v7 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v7 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v7 + 16));
LABEL_5:
    if ( v5 )
      goto LABEL_7;
  }
  v5 = v10;
  if ( !v10 )
  {
    if ( std::ctype<wchar_t>::_Getcat(&v10, a1) == -1 )
      std::_Throw_bad_cast();
    v8 = v10;
    v11 = v10;
    std::_Facet_Register(v10);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = v10;
    std::_Facetptr<std::ctype<wchar_t>>::_Psave = (__int64)v10;
    v11 = 0LL;
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v11);
  }
LABEL_7:
  std::_Lockit::~_Lockit((std::_Lockit *)&v9);
  return v5;
}
