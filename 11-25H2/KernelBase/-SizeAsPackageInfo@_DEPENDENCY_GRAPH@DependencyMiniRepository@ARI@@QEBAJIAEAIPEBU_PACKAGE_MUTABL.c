/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008E980
 * Callers:
 *     GetPackageInfo @ 0x18008E590 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x18008E740 (GetPackageInfo3.c)
 *     _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x1801474B4 (_lambda_f830115b137f198007f866aa86b5a3f5_--operator().c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSRGetExternalLocationPresent @ 0x18012A734 (IsSRGetExternalLocationPresent.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        _DWORD *a7)
{
  _DWORD *v7; // rax
  _DWORD *v8; // r12
  unsigned int v9; // r15d
  __int64 v10; // rsi
  int v11; // r14d
  unsigned int i; // ebp
  int v14; // r9d
  int v15; // eax
  int v16; // r8d
  int v17; // edx
  int v18; // r8d
  int v19; // ecx
  _WORD *v20; // rbx
  char v21; // di
  char v22; // r13
  int v23; // edx
  int v24; // edi
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  unsigned __int64 v29; // rdx
  _BOOL8 v30; // r8
  __int64 v31; // rax
  unsigned int v32; // edi
  __int64 v33; // rcx
  char *v34; // rax
  rsize_t v35; // rdi
  _WORD *v36; // rax
  __int64 v37; // rdx
  void *Source; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v41; // [rsp+88h] [rbp+10h]
  void *v43; // [rsp+98h] [rbp+20h] BYREF

  v41 = a2;
  v7 = a7;
  v8 = (_DWORD *)(a4 + 16);
  v9 = a6;
  v10 = a1 + 16;
  *a3 = 0;
  *v7 = 0;
  if ( !a4 )
    v8 = 0LL;
  if ( !v9 )
    v9 = *(_DWORD *)(a1 + 12);
  v11 = a5;
  for ( i = 0; ; ++i )
  {
    if ( i >= v9 )
      return 0LL;
    v14 = a2 & 0x2600F0;
    if ( (a2 & 0x2600F0) == 0 )
      v14 = 48;
    v15 = *(_DWORD *)(v10 + 12);
    if ( (v15 & 1) != 0 )
    {
      v16 = 32;
    }
    else if ( (v15 & 2) != 0 )
    {
      v16 = 64;
    }
    else if ( (v15 & 4) != 0 )
    {
      v16 = 128;
    }
    else
    {
      v16 = 16;
      if ( (v15 & 8) != 0 )
        v16 = 0x20000;
    }
    v17 = v16 | 0x40000;
    if ( (v15 & 0x40000) == 0 )
      v17 = v16;
    v18 = v17 | 0x80000;
    if ( (v15 & 0x80000) == 0 )
      v18 = v17;
    v19 = v18 | 0x200000;
    if ( (v15 & 0x200000) == 0 )
      v19 = v18;
    if ( (v19 & v14) != 0 )
      break;
LABEL_34:
    v25 = 0;
    v26 = *(_DWORD *)v10 & 3;
    if ( v26 )
      v25 = 4 - v26;
    v10 += (unsigned int)(*(_DWORD *)v10 + v25);
    if ( v8 )
    {
      v27 = 0;
      v28 = *v8 & 3;
      if ( v28 )
        v27 = 4 - v28;
      v8 = (_DWORD *)((char *)v8 + (unsigned int)(*v8 + v27));
    }
    a2 = v41;
  }
  v20 = 0LL;
  if ( ((v11 - 2) & 0xFFFFFFFC) != 0 || v11 == 3 )
  {
    v21 = 0;
  }
  else
  {
    v21 = 1;
    if ( v11 == 2 )
      goto LABEL_43;
  }
  if ( ((v11 - 3) & 0xFFFFFFFD) != 0 )
  {
    v22 = 0;
    goto LABEL_26;
  }
LABEL_43:
  v22 = 1;
LABEL_26:
  if ( !v21 && !v22 || !(unsigned __int8)IsSRGetExternalLocationPresent() )
    goto LABEL_28;
  if ( *(_WORD *)(v10 + 38) )
    v29 = *(unsigned __int16 *)(v10 + 28)
        + 32LL
        + v10
        + 8
        + *(unsigned __int16 *)(v10 + 30)
        + *(unsigned int *)(v10 + 32)
        + (unsigned __int64)*(unsigned __int16 *)(v10 + 36);
  else
    v29 = 0LL;
  v30 = v21 != 0;
  if ( v22 )
    v30 = 1LL;
  v43 = 0LL;
  v31 = (unsigned int)SRGetExternalLocation(0LL, v29, v30, &v43);
  v32 = v31;
  if ( (int)v31 >= 0 )
  {
    Source = v43;
    if ( v43 )
    {
      v33 = 0x7FFFFFFFLL;
      v34 = (char *)v43;
      do
      {
        if ( !*(_WORD *)v34 )
          break;
        v34 += 2;
        --v33;
      }
      while ( v33 );
      v35 = 2 * ((v34 - (_BYTE *)v43) >> 1);
      v36 = LocalAlloc(0, v35 + 2);
      v20 = v36;
      if ( v36 )
      {
        memcpy_s(v36, v35 + 2, Source, v35);
        v20[v35 / 2] = 0;
      }
      v37 = -1LL;
      while ( v20[++v37] != 0 )
        ;
      v23 = 2 * v37 + 2;
      goto LABEL_31;
    }
LABEL_28:
    if ( (unsigned int)(v11 - 1) <= 1 )
    {
      if ( v8 )
      {
        v23 = *v8 - 4;
        if ( *v8 != 4 )
          goto LABEL_31;
        if ( v11 == 1 )
        {
          v32 = -2147009189;
          goto LABEL_66;
        }
      }
      if ( v11 == 2 )
        goto LABEL_30;
    }
    if ( v11 )
      v23 = 0;
    else
LABEL_30:
      v23 = *(unsigned __int16 *)(v10 + 4);
LABEL_31:
    v24 = v23
        + *(_DWORD *)(v10 + 32)
        + *(unsigned __int16 *)(v10 + 36)
        + *(unsigned __int16 *)(v10 + 38)
        + 80
        + 2 * (*(unsigned __int16 *)(v10 + 28) + *(unsigned __int16 *)(v10 + 30));
    if ( v20 )
      LocalFree(v20);
    *a7 += v24;
    ++*a3;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44D,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v31);
LABEL_66:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x427,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v32);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x539,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v32);
  return v32;
}
