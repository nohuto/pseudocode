/*
 * XREFs of re2::IsAnchorStart @ 0x1802239A0
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorStart @ 0x1802239A0 (re2--IsAnchorStart.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z @ 0x180217A20 (-Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x180217AA0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x180218F10 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     re2::IsAnchorStart @ 0x1802239A0 (re2--IsAnchorStart.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsAnchorStart(char **a1, int a2)
{
  char *v4; // rdi
  char v5; // al
  re2::Regexp **v7; // rcx
  char IsAnchorStart; // al
  re2::Regexp *v9; // rcx
  unsigned __int16 v10; // ax
  re2::Regexp **v11; // rcx
  int v12; // ebx
  _QWORD *v13; // r15
  int v14; // ebp
  unsigned __int16 v15; // cx
  __int64 v16; // rbx
  bool v17; // cc
  char *v18; // rcx
  int v19; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-20h]
  re2::Regexp *v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( !*a1 || a2 >= 4 )
    return 0;
  v5 = *v4;
  if ( *v4 != 5 )
  {
    if ( v5 != 11 )
    {
      if ( v5 == 18 )
      {
        *a1 = re2::Regexp::LiteralString(0LL, 0, *((_WORD *)v4 + 1));
        re2::Regexp::Decref((re2::Regexp *)v4);
        return 1;
      }
      return 0;
    }
    v7 = (re2::Regexp **)(v4 + 8);
    if ( *((_WORD *)v4 + 3) > 1u )
      v7 = (re2::Regexp **)*v7;
    v21 = re2::Regexp::Incref(*v7);
    IsAnchorStart = re2::IsAnchorStart(&v21, (unsigned int)(a2 + 1));
    v9 = v21;
    if ( IsAnchorStart )
    {
      *a1 = re2::Regexp::Capture((__int64)v21, *((_WORD *)v4 + 1), *((_DWORD *)v4 + 6));
      re2::Regexp::Decref((re2::Regexp *)v4);
      return 1;
    }
    goto LABEL_22;
  }
  v10 = *((_WORD *)v4 + 3);
  if ( !v10 )
    return 0;
  v11 = (re2::Regexp **)(v4 + 8);
  if ( v10 > 1u )
    v11 = (re2::Regexp **)*((_QWORD *)v4 + 1);
  v21 = re2::Regexp::Incref(*v11);
  if ( !(unsigned __int8)re2::IsAnchorStart(&v21, (unsigned int)(a2 + 1)) )
  {
    v9 = v21;
LABEL_22:
    re2::Regexp::Decref(v9);
    return 0;
  }
  v12 = *((unsigned __int16 *)v4 + 3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * *((unsigned __int16 *)v4 + 3));
  v19 = v12;
  v20 = v13;
  *v13 = v21;
  v14 = 1;
  v15 = *((_WORD *)v4 + 3);
  if ( v15 > 1u )
  {
    v16 = 1LL;
    do
    {
      v17 = v15 <= 1u;
      v18 = v4 + 8;
      if ( !v17 )
        v18 = (char *)*((_QWORD *)v4 + 1);
      v13[v16] = re2::Regexp::Incref(*(re2::Regexp **)&v18[v16 * 8]);
      ++v14;
      ++v16;
      v15 = *((_WORD *)v4 + 3);
    }
    while ( v14 < v15 );
  }
  *a1 = (char *)re2::Regexp::Concat((__int64)v13, v15, *((unsigned __int16 *)v4 + 1));
  re2::Regexp::Decref((re2::Regexp *)v4);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v19);
  return 1;
}
