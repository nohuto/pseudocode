/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall std::locale::name(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _BYTE *v4; // rax
  __int64 v5; // rax
  int v6; // edi
  int v7; // r8d
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = (_BYTE *)std::_Yarn<char>::c_str(v2 + 40);
    v5 = (__int64)std::string::string(v10, v4);
    v6 = 1;
  }
  else
  {
    v5 = std::string::string((__int64)v9);
    v6 = 0;
  }
  std::string::string(a2, v5);
  if ( v7 )
  {
    std::string::_Tidy_deallocate((__int64)v9);
  }
  if ( v6 )
  {
    std::string::_Tidy_deallocate((__int64)v10);
  }
  return a2;
}
