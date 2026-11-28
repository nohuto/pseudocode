/*
 * XREFs of ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180225864
 * Callers:
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x1800A3940 (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180225EE8 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::collate<wchar_t>::_Getcat(struct _Collvec **a1, __int64 a2)
{
  __int64 v4; // rax
  const char *v5; // rax
  std::_Locinfo *v6; // rbx
  struct _Collvec *v8; // [rsp+28h] [rbp-B0h]
  struct _Collvec v9; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v10[104]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v11[4]; // [rsp+A8h] [rbp-30h] BYREF

  if ( a1 && !*a1 )
  {
    v8 = (struct _Collvec *)operator new(0x20uLL);
    v4 = std::locale::name(a2, v11);
    v5 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr(v4);
    v6 = (std::_Locinfo *)std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v5);
    std::locale::facet::facet((std::locale::facet *)v8, 0LL);
    *(_QWORD *)&v8->_Page = &std::collate<wchar_t>::`vftable';
    v8[1] = *std::_Locinfo::_Getcoll(v6, &v9);
    *a1 = v8;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  }
  return 1LL;
}
