/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z
 * Callees:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z
 *     ??1_Locinfo@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z_0
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 *     _Getcoll
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::collate<unsigned short>::_Getcat(_Collvec **a1, __int64 *a2)
{
  char v4; // bl
  _Collvec *v5; // rdi
  char *v6; // rax
  _Collvec v8; // [rsp+30h] [rbp-B8h] BYREF
  void *v9[13]; // [rsp+40h] [rbp-A8h] BYREF
  void *v10[4]; // [rsp+A8h] [rbp-40h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = (_Collvec *)operator new(0x20uLL);
    *(_QWORD *)&v8._Page = v5;
    if ( v5 )
    {
      v6 = (char *)std::locale::name(a2, v10);
      if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
      {
        v6 = *(char **)v6;
      }
      std::_Locinfo::_Locinfo((std::_Locinfo *)v9, v6);
      v4 = 3;
      LODWORD(v5->_LocaleName) = 0;
      *(_QWORD *)&v5->_Page = &std::collate<unsigned short>::`vftable';
      v5[1] = *Getcoll(&v8);
    }
    else
    {
      v5 = 0LL;
    }
    *a1 = v5;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      std::_Locinfo::~_Locinfo(v9);
    }
    if ( (v4 & 1) != 0 && v10[3] >= (void *)0x10 )
    {
      operator delete((__int64)v10[0]);
    }
  }
  return 1LL;
}
