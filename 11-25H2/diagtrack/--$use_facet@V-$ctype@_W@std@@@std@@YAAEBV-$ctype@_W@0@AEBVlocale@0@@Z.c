/*
 * XREFs of ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1800A3A54
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800A388C (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x18026AF10 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_18026AF10.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x18019D16C (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x180225BF0 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  v2 = std::locale::id::operator unsigned __int64(std::ctype<wchar_t>::id);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 8 * v2;
  if ( v2 < *(_QWORD *)(v3 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v3 + 16));
    if ( v5 )
      goto LABEL_6;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 36) )
  {
LABEL_4:
    if ( v5 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v7 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v7 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v7 + 16));
    goto LABEL_4;
  }
LABEL_5:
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
LABEL_6:
  std::_Lockit::~_Lockit((std::_Lockit *)&v9);
  return v5;
}
