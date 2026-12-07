/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 * Callees:
 *     ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall std::collate<unsigned short>::_Getcat(__int64 *a1, __int64 a2)
{
  char v4; // bl
  LPVOID v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v10[104]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp-40h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x20uLL);
    if ( v5 )
    {
      v6 = (_QWORD *)std::locale::name(a2, (__int64)v11);
      if ( v6[3] > 0xFuLL )
      {
        v6 = (_QWORD *)*v6;
      }
      v7 = std::_Locinfo::_Locinfo((__int64)v10, (__int64)v6);
      v4 = 3;
      v8 = std::collate<unsigned short>::collate<unsigned short>((__int64)v5, v7);
    }
    else
    {
      v8 = 0LL;
    }
    *a1 = v8;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      std::_Locinfo::~_Locinfo((__int64)v10);
    }
    if ( (v4 & 1) != 0 )
    {
      std::string::~string((__int64)v11);
    }
  }
  return 1LL;
}
