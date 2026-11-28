/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180057620
 * Callers:
 *     GetPackageInfo @ 0x18008CAD0 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x18008CC80 (GetPackageInfo3.c)
 *     _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x18014F51C (_lambda_f830115b137f198007f866aa86b5a3f5_--operator().c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180057BD0 (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     IsSRGetExternalLocationPresent @ 0x180134424 (IsSRGetExternalLocationPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        _DWORD *a10)
{
  unsigned int v10; // esi
  __int64 v12; // r14
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct PACKAGE_INFO *v16; // r12
  unsigned int v17; // r15d
  int v18; // ebx
  unsigned int v19; // r13d
  unsigned int v20; // edi
  unsigned __int8 *v21; // r11
  _DWORD *v22; // rbp
  int v24; // edx
  int v25; // r9d
  int v26; // eax
  int v27; // r8d
  int v28; // ecx
  int v29; // eax
  int v30; // r14d
  char v31; // bl
  char v32; // di
  _WORD *v33; // rbx
  const void *v34; // rdx
  unsigned int v35; // ebp
  int v36; // eax
  unsigned int v37; // edi
  int v38; // ecx
  int v39; // edx
  int v40; // ecx
  int v41; // edx
  const unsigned __int16 *FullName; // rax
  _BOOL8 v43; // r8
  int v44; // eax
  void *v45; // r14
  __int64 v46; // rcx
  char *v47; // rax
  rsize_t v48; // rdi
  _WORD *v49; // rax
  __int64 v50; // rbp
  int v52; // [rsp+20h] [rbp-68h]
  unsigned __int8 *v53; // [rsp+20h] [rbp-68h]
  int v54; // [rsp+20h] [rbp-68h]
  unsigned __int8 *v55; // [rsp+28h] [rbp-60h] BYREF
  _DWORD *v56; // [rsp+30h] [rbp-58h]
  void *Source; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v60; // [rsp+98h] [rbp+10h]
  unsigned int v61; // [rsp+A0h] [rbp+18h]
  unsigned int v62; // [rsp+A8h] [rbp+20h]

  v61 = a3;
  v10 = a8;
  v12 = a1;
  if ( 80 * a4 > a8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55B,
      (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)0x8007007ALL,
      v52);
    return 2147942522LL;
  }
  v13 = a1 + 16;
  v14 = a9;
  v15 = (unsigned int)*a10;
  v16 = (struct PACKAGE_INFO *)(a9 + 80LL * a5);
  v17 = 0;
  a9 = v12 + 16;
  if ( !(_DWORD)v15 )
    v15 = (unsigned int)(80 * a4);
  v18 = a2 & 0x2600F0;
  v19 = a8 - v15;
  v60 = v18;
  a8 -= v15;
  v20 = 0;
  v21 = (unsigned __int8 *)(v14 + v15);
  v53 = (unsigned __int8 *)(v14 + v15);
  v55 = (unsigned __int8 *)(v14 + v15);
  v22 = (_DWORD *)(a6 + 16);
  if ( !a6 )
    v22 = 0LL;
  v56 = v22;
  while ( 1 )
  {
    v62 = v20;
    if ( v17 >= a3 || v20 >= *(_DWORD *)(v12 + 12) )
    {
      *a10 = v10 - v19;
      return 0LL;
    }
    v24 = *(_DWORD *)(v13 + 12);
    v25 = v18;
    if ( !v18 )
      v25 = 48;
    if ( (v24 & 1) != 0 )
    {
      v26 = 32;
      v27 = 262176;
    }
    else if ( (v24 & 2) != 0 )
    {
      v26 = 64;
      v27 = 262208;
    }
    else if ( (v24 & 4) != 0 )
    {
      v26 = 128;
      v27 = 262272;
    }
    else if ( (v24 & 8) != 0 )
    {
      v26 = 0x20000;
      v27 = 393216;
    }
    else
    {
      v26 = 16;
      v27 = 262160;
    }
    if ( (v24 & 0x40000) == 0 )
      v27 = v26;
    v28 = v27 | 0x80000;
    if ( (v24 & 0x80000) == 0 )
      v28 = v27;
    v29 = v28 | 0x200000;
    if ( (v24 & 0x200000) == 0 )
      v29 = v28;
    if ( (v29 & v25) != 0 )
      break;
LABEL_40:
    v38 = 0;
    v39 = *(_DWORD *)v13 & 3;
    if ( v39 )
      v38 = 4 - v39;
    v13 += (unsigned int)(*(_DWORD *)v13 + v38);
    a9 = v13;
    if ( v22 )
    {
      v40 = 0;
      v41 = *v22 & 3;
      if ( v41 )
        v40 = 4 - v41;
      v22 = (_DWORD *)((char *)v22 + (unsigned int)(*v22 + v40));
      v56 = v22;
    }
    a3 = v61;
    ++v20;
  }
  v30 = a7;
  *(_QWORD *)&v16->reserved = 0LL;
  if ( ((a7 - 2) & 0xFFFFFFFC) != 0 || a7 == 3 )
  {
    v31 = 0;
  }
  else
  {
    v31 = 1;
    if ( a7 == 2 )
      goto LABEL_50;
  }
  if ( ((a7 - 3) & 0xFFFFFFFD) == 0 )
  {
LABEL_50:
    v32 = 1;
    goto LABEL_28;
  }
  v32 = 0;
LABEL_28:
  if ( v31 || v32 )
  {
    if ( (unsigned __int8)IsSRGetExternalLocationPresent() )
    {
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a9 + 8));
      v43 = v31 != 0;
      if ( v32 )
        v43 = 1LL;
      Source = 0LL;
      v44 = SRGetExternalLocation(0LL, FullName, v43, &Source);
      v37 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44D,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          (const char *)(unsigned int)v44,
          (int)v53);
        goto LABEL_79;
      }
      v45 = Source;
      if ( Source )
      {
        v46 = 0x7FFFFFFFLL;
        v47 = (char *)Source;
        do
        {
          if ( !*(_WORD *)v47 )
            break;
          v47 += 2;
          --v46;
        }
        while ( v46 );
        v48 = 2 * ((v47 - (_BYTE *)Source) >> 1);
        v49 = LocalAlloc(0, v48 + 2);
        v33 = v49;
        if ( v49 )
        {
          if ( v45 )
          {
            memcpy_s(v49, v48 + 2, v45, v48);
            v33[v48 / 2] = 0;
          }
          else
          {
            *v49 = 0;
          }
          v33[v48 / 2] = 0;
        }
        v50 = -1LL;
        while ( v33[++v50] != 0 )
          ;
        v35 = 2 * v50 + 2;
        v34 = v33;
        goto LABEL_33;
      }
      v30 = a7;
    }
    v21 = v53;
    v13 = a9;
  }
  v33 = 0LL;
  if ( (unsigned int)(v30 - 1) <= 1 )
  {
    if ( v22 )
    {
      v35 = *v22 - 4;
      if ( v35 )
      {
        v34 = v56 + 1;
        goto LABEL_35;
      }
      if ( v30 == 1 )
      {
        v37 = -2147009189;
LABEL_79:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x480,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          (const char *)v37,
          (int)v53);
        goto LABEL_53;
      }
    }
    if ( v30 == 2 )
      goto LABEL_32;
  }
  v34 = 0LL;
  v35 = 0;
  if ( !v30 )
  {
LABEL_32:
    v35 = *(unsigned __int16 *)(v13 + 4);
    v34 = (const void *)(v13 + *(unsigned int *)(v13 + 8) + 8LL);
  }
LABEL_33:
  if ( v35 )
  {
    v21 = v53;
LABEL_35:
    v16->path = (PWSTR)v21;
    memcpy_0(v21, v34, v35);
    v55 = &v53[v35];
    a8 = v19 - v35;
    goto LABEL_36;
  }
  v16->path = 0LL;
LABEL_36:
  v36 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
          (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a9 + 8),
          v16,
          &a8,
          &v55);
  v37 = v36;
  if ( v36 >= 0 )
  {
    if ( v33 )
      LocalFree(v33);
    v21 = v55;
    ++v16;
    v19 = a8;
    ++v17;
    v13 = a9;
    v18 = v60;
    v22 = v56;
    v20 = v62;
    v12 = a1;
    v53 = v55;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48E,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v36,
    (int)v53);
  if ( v33 )
    LocalFree(v33);
LABEL_53:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56D,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v37,
    v54);
  return v37;
}
