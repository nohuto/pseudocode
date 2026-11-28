/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18013FDA4
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180139660 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180023E60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180141240 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::collate<unsigned short>::_Getcat(struct _Collvec **a1, __int64 a2)
{
  struct _Collvec *v4; // rsi
  __int64 v5; // rax
  std::_Locinfo *v6; // rbx
  struct _Collvec v8; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v9[104]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-30h] BYREF

  if ( a1 && !*a1 )
  {
    v4 = (struct _Collvec *)operator new(0x20uLL);
    v5 = std::locale::name(a2, v10);
    if ( *(_QWORD *)(v5 + 24) > 0xFuLL )
      v5 = *(_QWORD *)v5;
    v6 = (std::_Locinfo *)std::_Locinfo::_Locinfo((std::_Locinfo *)v9, (const char *)v5);
    std::locale::facet::facet((std::locale::facet *)v4, 0LL);
    *(_QWORD *)&v4->_Page = &std::collate<unsigned short>::`vftable';
    v4[1] = *std::_Locinfo::_Getcoll(v6, &v8);
    *a1 = v4;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v9);
    std::string::_Tidy_deallocate((__int64)v10);
  }
  return 1LL;
}
