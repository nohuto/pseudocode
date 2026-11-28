/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008CEA0
 * Callers:
 *     GetPackageInfo @ 0x18008CAD0 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x18008CC80 (GetPackageInfo3.c)
 *     _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x18014F51C (_lambda_f830115b137f198007f866aa86b5a3f5_--operator().c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     IsSRGetExternalLocationPresent @ 0x180134424 (IsSRGetExternalLocationPresent.c)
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
  _DWORD *v8; // r14
  unsigned int v9; // esi
  __int64 v10; // rdi
  int v11; // r15d
  int v12; // edx
  unsigned int i; // ebp
  int v15; // r9d
  int v16; // eax
  int v17; // ecx
  int v18; // r8d
  int v19; // edx
  int v20; // ecx
  char v21; // bl
  char v22; // r12
  _WORD *v23; // rbx
  int v24; // r8d
  int v25; // r13d
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // edx
  unsigned __int64 v30; // rdx
  _BOOL8 v31; // r8
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // rcx
  char *v35; // rax
  rsize_t v36; // r13
  _WORD *v37; // rax
  __int64 v38; // r8
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v41; // [rsp+70h] [rbp+8h] BYREF
  int v42; // [rsp+78h] [rbp+10h]
  _DWORD *v43; // [rsp+80h] [rbp+18h]
  void *Source; // [rsp+88h] [rbp+20h]

  v43 = a3;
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
  v12 = a2 & 0x2600F0;
  v42 = v12;
  for ( i = 0; ; ++i )
  {
    if ( i >= v9 )
      return 0LL;
    v15 = v12;
    if ( !v12 )
      v15 = 48;
    v16 = *(_DWORD *)(v10 + 12);
    if ( (v16 & 1) != 0 )
    {
      v17 = 32;
      v18 = 262176;
    }
    else if ( (v16 & 2) != 0 )
    {
      v17 = 64;
      v18 = 262208;
    }
    else if ( (v16 & 4) != 0 )
    {
      v17 = 128;
      v18 = 262272;
    }
    else if ( (v16 & 8) != 0 )
    {
      v17 = 0x20000;
      v18 = 393216;
    }
    else
    {
      v17 = 16;
      v18 = 262160;
    }
    if ( (v16 & 0x40000) == 0 )
      v18 = v17;
    v19 = v18 | 0x80000;
    if ( (v16 & 0x80000) == 0 )
      v19 = v18;
    v20 = v19 | 0x200000;
    if ( (v16 & 0x200000) == 0 )
      v20 = v19;
    if ( (v20 & v15) != 0 )
      break;
LABEL_34:
    v26 = 0;
    v27 = *(_DWORD *)v10 & 3;
    if ( v27 )
      v26 = 4 - v27;
    v10 += (unsigned int)(*(_DWORD *)v10 + v26);
    if ( v8 )
    {
      v28 = 0;
      v29 = *v8 & 3;
      if ( v29 )
        v28 = 4 - v29;
      v8 = (_DWORD *)((char *)v8 + (unsigned int)(*v8 + v28));
    }
    v12 = v42;
  }
  if ( ((v11 - 2) & 0xFFFFFFFC) != 0 || v11 == 3 )
  {
    v21 = 0;
  }
  else
  {
    v21 = 1;
    if ( v11 == 2 )
      goto LABEL_44;
  }
  if ( ((v11 - 3) & 0xFFFFFFFD) != 0 )
  {
    v22 = 0;
    goto LABEL_26;
  }
LABEL_44:
  v22 = 1;
LABEL_26:
  if ( !v21 && !v22 || !(unsigned __int8)IsSRGetExternalLocationPresent() )
    goto LABEL_28;
  if ( *(_WORD *)(v10 + 38) )
    v30 = *(unsigned __int16 *)(v10 + 28)
        + v10
        + *(unsigned __int16 *)(v10 + 30)
        + *(unsigned int *)(v10 + 32)
        + (unsigned __int64)*(unsigned __int16 *)(v10 + 36)
        + 40;
  else
    v30 = 0LL;
  v31 = v21 != 0;
  if ( v22 )
    v31 = 1LL;
  v41 = 0LL;
  v32 = SRGetExternalLocation(0LL, v30, v31, &v41);
  v33 = v32;
  if ( v32 >= 0 )
  {
    Source = v41;
    if ( v41 )
    {
      v34 = 0x7FFFFFFFLL;
      v35 = (char *)v41;
      do
      {
        if ( !*(_WORD *)v35 )
          break;
        v35 += 2;
        --v34;
      }
      while ( v34 );
      v36 = 2 * ((v35 - (_BYTE *)v41) >> 1);
      v37 = LocalAlloc(0, v36 + 2);
      v23 = v37;
      if ( v37 )
      {
        if ( Source )
        {
          memcpy_s(v37, v36 + 2, Source, v36);
          v23[v36 / 2] = 0;
        }
        else
        {
          *v37 = 0;
        }
        v23[v36 / 2] = 0;
      }
      v38 = -1LL;
      while ( v23[++v38] != 0 )
        ;
      v24 = 2 * v38 + 2;
      goto LABEL_31;
    }
LABEL_28:
    v23 = 0LL;
    if ( (unsigned int)(v11 - 1) <= 1 )
    {
      if ( v8 )
      {
        v24 = *v8 - 4;
        if ( *v8 != 4 )
          goto LABEL_31;
        if ( v11 == 1 )
        {
          v33 = -2147009189;
          goto LABEL_68;
        }
      }
      if ( v11 == 2 )
        goto LABEL_30;
    }
    v24 = 0;
    if ( !v11 )
LABEL_30:
      v24 = *(unsigned __int16 *)(v10 + 4);
LABEL_31:
    v25 = v24
        + *(unsigned __int16 *)(v10 + 38)
        + 2 * (*(unsigned __int16 *)(v10 + 28) + *(unsigned __int16 *)(v10 + 30))
        + *(unsigned __int16 *)(v10 + 36)
        + *(_DWORD *)(v10 + 32);
    if ( v23 )
      LocalFree(v23);
    *a7 += v25 + 80;
    ++*v43;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44D,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v32);
LABEL_68:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x427,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v33);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x539,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v33);
  return v33;
}
