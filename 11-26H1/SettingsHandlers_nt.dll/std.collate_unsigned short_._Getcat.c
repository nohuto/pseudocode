/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::collate<unsigned short>::_Getcat(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _OWORD *v7; // [rsp+28h] [rbp-B0h]
  _BYTE v8[16]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v9[104]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-30h] BYREF

  if ( a1 && !*a1 )
  {
    v7 = operator new(32LL);
    v4 = std::locale::name(a2, (__int64)v10);
    std::_String_val<std::_Simple_types<char>>::_Myptr(v4);
    v5 = std::_Locinfo::_Locinfo((__int64)v9);
    std::locale::facet::facet((__int64)v7, 0LL);
    *(_QWORD *)v7 = &std::collate<unsigned short>::`vftable';
    v7[1] = *(_OWORD *)std::_Locinfo::_Getcoll(v5, (__int64)v8);
    *a1 = v7;
    std::_Locinfo::~_Locinfo((__int64)v9);
    std::string::_Tidy_deallocate((__int64)v10);
  }
  return 1LL;
}
