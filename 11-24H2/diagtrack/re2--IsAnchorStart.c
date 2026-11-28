/*
 * XREFs of re2::IsAnchorStart @ 0x1801BFE40
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z @ 0x18019FA60 (--0-$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z.c)
 *     ?Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z @ 0x1801B4140 (-Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B41C0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1801B5180 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsAnchorStart(char **a1, int a2)
{
  char *v4; // rbx
  char v5; // al
  re2::Regexp **v7; // rcx
  char IsAnchorStart; // al
  re2::Regexp *v9; // rcx
  unsigned __int16 v10; // ax
  re2::Regexp **v11; // rcx
  char *v12; // r14
  int v13; // ebp
  unsigned __int16 v14; // ax
  __int64 v15; // rsi
  char *v16; // rcx
  __int64 v17; // rcx
  const struct std::nothrow_t *v18; // rdx
  char *v19; // rax
  int v20; // [rsp+20h] [rbp-28h] BYREF
  void *v21; // [rsp+28h] [rbp-20h]
  re2::Regexp *v22; // [rsp+50h] [rbp+8h] BYREF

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
    v22 = re2::Regexp::Incref(*v7);
    IsAnchorStart = re2::IsAnchorStart(&v22, (unsigned int)(a2 + 1));
    v9 = v22;
    if ( IsAnchorStart )
    {
      *a1 = re2::Regexp::Capture((__int64)v22, *((_WORD *)v4 + 1), *((_DWORD *)v4 + 6));
      re2::Regexp::Decref((re2::Regexp *)v4);
      return 1;
    }
    goto LABEL_25;
  }
  v10 = *((_WORD *)v4 + 3);
  if ( !v10 )
    return 0;
  v11 = (re2::Regexp **)(v4 + 8);
  if ( v10 > 1u )
    v11 = (re2::Regexp **)*((_QWORD *)v4 + 1);
  v22 = re2::Regexp::Incref(*v11);
  if ( !(unsigned __int8)re2::IsAnchorStart(&v22, (unsigned int)(a2 + 1)) )
  {
    v9 = v22;
LABEL_25:
    re2::Regexp::Decref(v9);
    return 0;
  }
  re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v20, *((unsigned __int16 *)v4 + 3));
  v12 = (char *)v21;
  *(_QWORD *)v21 = v22;
  v13 = 1;
  v14 = *((_WORD *)v4 + 3);
  if ( v14 > 1u )
  {
    v15 = 8LL;
    do
    {
      v16 = v4 + 8;
      if ( v14 > 1u )
        v16 = (char *)*((_QWORD *)v4 + 1);
      *(_QWORD *)&v12[v15] = re2::Regexp::Incref(*(re2::Regexp **)&v16[v15]);
      ++v13;
      v15 += 8LL;
      v14 = *((_WORD *)v4 + 3);
    }
    while ( v13 < v14 );
  }
  *a1 = (char *)re2::Regexp::Concat((__int64)v12, v14, *((unsigned __int16 *)v4 + 1));
  re2::Regexp::Decref((re2::Regexp *)v4);
  v18 = (const struct std::nothrow_t *)(8LL * v20);
  v19 = v12;
  if ( (unsigned __int64)v18 >= 0x1000 )
  {
    v18 = (const struct std::nothrow_t *)((char *)v18 + 39);
    v12 = (char *)*((_QWORD *)v12 - 1);
    if ( (unsigned __int64)(v19 - v12 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v17, v18);
      __debugbreak();
    }
  }
  operator delete(v12, v18);
  return 1;
}
