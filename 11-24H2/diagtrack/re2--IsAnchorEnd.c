/*
 * XREFs of re2::IsAnchorEnd @ 0x1801BFC50
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z @ 0x18019FA60 (--0-$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z.c)
 *     ?Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z @ 0x1801B4140 (-Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B41C0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1801B5180 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsAnchorEnd(char **a1, int a2)
{
  char *v4; // rbx
  char v5; // al
  re2::Regexp **v7; // rcx
  char IsAnchorEnd; // al
  re2::Regexp *v9; // rcx
  __int64 v10; // rax
  char *v11; // rdx
  char *v12; // rbp
  int v13; // r14d
  int v14; // ecx
  __int64 v15; // rsi
  bool v16; // cc
  char *v17; // rcx
  __int64 v18; // rcx
  const struct std::nothrow_t *v19; // rdx
  char *v20; // rax
  int v21; // [rsp+20h] [rbp-28h] BYREF
  void *v22; // [rsp+28h] [rbp-20h]
  re2::Regexp *v23; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( !*a1 || a2 >= 4 )
    return 0;
  v5 = *v4;
  if ( *v4 != 5 )
  {
    if ( v5 != 11 )
    {
      if ( v5 == 19 )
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
    v23 = re2::Regexp::Incref(*v7);
    IsAnchorEnd = re2::IsAnchorEnd(&v23, (unsigned int)(a2 + 1));
    v9 = v23;
    if ( IsAnchorEnd )
    {
      *a1 = re2::Regexp::Capture((__int64)v23, *((_WORD *)v4 + 1), *((_DWORD *)v4 + 6));
      re2::Regexp::Decref((re2::Regexp *)v4);
      return 1;
    }
    goto LABEL_27;
  }
  v10 = *((unsigned __int16 *)v4 + 3);
  if ( !(_WORD)v10 )
    return 0;
  v11 = v4 + 8;
  if ( (unsigned int)v10 > 1 )
    v11 = (char *)*((_QWORD *)v4 + 1);
  v23 = re2::Regexp::Incref(*(re2::Regexp **)&v11[8 * v10 - 8]);
  if ( !(unsigned __int8)re2::IsAnchorEnd(&v23, (unsigned int)(a2 + 1)) )
  {
    v9 = v23;
LABEL_27:
    re2::Regexp::Decref(v9);
    return 0;
  }
  re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v21, *((unsigned __int16 *)v4 + 3));
  v12 = (char *)v22;
  *((_QWORD *)v22 + *((unsigned __int16 *)v4 + 3) - 1) = v23;
  v13 = 0;
  v14 = *((unsigned __int16 *)v4 + 3);
  if ( v14 - 1 > 0 )
  {
    v15 = 0LL;
    do
    {
      v16 = (unsigned __int16)v14 <= 1u;
      v17 = v4 + 8;
      if ( !v16 )
        v17 = (char *)*((_QWORD *)v4 + 1);
      *(_QWORD *)&v12[v15] = re2::Regexp::Incref(*(re2::Regexp **)&v17[v15]);
      ++v13;
      v15 += 8LL;
      LOWORD(v14) = *((_WORD *)v4 + 3);
    }
    while ( v13 < (unsigned __int16)v14 - 1 );
  }
  *a1 = (char *)re2::Regexp::Concat((__int64)v12, (unsigned __int16)v14, *((unsigned __int16 *)v4 + 1));
  re2::Regexp::Decref((re2::Regexp *)v4);
  if ( v12 )
  {
    v19 = (const struct std::nothrow_t *)(8LL * v21);
    v20 = v12;
    if ( (unsigned __int64)v19 >= 0x1000 )
    {
      v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
      v12 = (char *)*((_QWORD *)v12 - 1);
      if ( (unsigned __int64)(v20 - v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v18, v19);
        __debugbreak();
      }
    }
    operator delete(v12, v19);
  }
  return 1;
}
