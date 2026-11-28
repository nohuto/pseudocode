/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E720
 * Callers:
 *     GetPackageInfo @ 0x18008E590 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x18008E740 (GetPackageInfo3.c)
 *     _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x1801474B4 (_lambda_f830115b137f198007f866aa86b5a3f5_--operator().c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18007EC70 (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSRGetExternalLocationPresent @ 0x18012A734 (IsSRGetExternalLocationPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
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
  __int64 v11; // r11
  unsigned int v12; // ebp
  int v13; // r13d
  __int64 v14; // rbx
  __int64 v15; // rdx
  struct PACKAGE_INFO *v16; // r14
  __int64 v17; // rcx
  unsigned int v18; // r15d
  unsigned int v19; // r12d
  unsigned int v20; // edi
  _DWORD *v21; // r9
  int v23; // r8d
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v24; // r10
  int v25; // r9d
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  int v29; // eax
  int v30; // ecx
  void *v31; // rbx
  char v32; // di
  char v33; // r13
  const void *v34; // rdx
  char *v35; // r13
  void *v36; // rcx
  unsigned int v37; // r12d
  int v38; // eax
  unsigned int v39; // edi
  int v40; // ecx
  int v41; // edx
  int v42; // ecx
  int v43; // edx
  const unsigned __int16 *FullName; // rax
  _BOOL8 v45; // r8
  int v46; // eax
  void *v47; // r13
  __int64 v48; // rcx
  char *v49; // rax
  rsize_t v50; // rbx
  char *v51; // rax
  char *v52; // rdi
  __int64 v53; // r15
  int v55; // [rsp+20h] [rbp-88h]
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v56; // [rsp+20h] [rbp-88h]
  int v57; // [rsp+20h] [rbp-88h]
  __int64 v58; // [rsp+28h] [rbp-80h]
  void *Src; // [rsp+30h] [rbp-78h]
  unsigned __int8 *v60; // [rsp+38h] [rbp-70h] BYREF
  _DWORD *v61; // [rsp+40h] [rbp-68h]
  void *Source; // [rsp+48h] [rbp-60h] BYREF
  void *v63; // [rsp+50h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v67; // [rsp+C0h] [rbp+18h]
  unsigned int v68; // [rsp+C8h] [rbp+20h] BYREF

  v67 = a3;
  v10 = a8;
  v11 = a1 + 16;
  v12 = 0;
  v58 = a1 + 16;
  v13 = a2;
  v14 = a1;
  if ( 80 * a4 > a8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55B,
      (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)0x8007007ALL,
      v55);
    return 2147942522LL;
  }
  v15 = a9;
  v16 = (struct PACKAGE_INFO *)(a9 + 80LL * a5);
  v17 = (unsigned int)*a10;
  if ( !(_DWORD)v17 )
    v17 = (unsigned int)(80 * a4);
  v18 = 0;
  v19 = a8 - v17;
  LODWORD(a9) = 0;
  v68 = a8 - v17;
  v20 = 0;
  v63 = (void *)(v15 + v17);
  v60 = (unsigned __int8 *)(v15 + v17);
  v21 = (_DWORD *)(a6 + 16);
  if ( !a6 )
    v21 = 0LL;
  v61 = v21;
  while ( 1 )
  {
    if ( v12 >= a3 || v20 >= *(_DWORD *)(v14 + 12) )
    {
      *a10 = v10 - v19;
      return 0LL;
    }
    v23 = *(_DWORD *)(v11 + 12);
    v24 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v11 + 8);
    v56 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v11 + 8);
    v25 = v13 & 0x2600F0;
    if ( (v13 & 0x2600F0) == 0 )
      v25 = 48;
    if ( (v23 & 1) != 0 )
    {
      v26 = 32;
    }
    else if ( (v23 & 2) != 0 )
    {
      v26 = 64;
    }
    else if ( (v23 & 4) != 0 )
    {
      v26 = 128;
    }
    else
    {
      v26 = 16;
      if ( (v23 & 8) != 0 )
        v26 = 0x20000;
    }
    v27 = v26 | 0x40000;
    if ( (v23 & 0x40000) == 0 )
      v27 = v26;
    v28 = v27 | 0x80000;
    if ( (v23 & 0x80000) == 0 )
      v28 = v27;
    v29 = v28 | 0x200000;
    if ( (v23 & 0x200000) == 0 )
      v29 = v28;
    if ( (v29 & v25) != 0 )
      break;
LABEL_40:
    v40 = 0;
    v41 = *(_DWORD *)v11 & 3;
    if ( v41 )
      v40 = 4 - v41;
    v11 += (unsigned int)(*(_DWORD *)v11 + v40);
    v58 = v11;
    if ( v61 )
    {
      v42 = 0;
      v43 = *v61 & 3;
      if ( v43 )
        v42 = 4 - v43;
      v61 = (_DWORD *)((char *)v61 + (unsigned int)(*v61 + v42));
    }
    a3 = v67;
    LODWORD(a9) = ++v20;
  }
  v30 = a7;
  v31 = 0LL;
  *(_QWORD *)&v16->reserved = 0LL;
  Src = 0LL;
  if ( ((v30 - 2) & 0xFFFFFFFC) != 0 || v30 == 3 )
  {
    v32 = 0;
  }
  else
  {
    v32 = 1;
    if ( v30 == 2 )
      goto LABEL_49;
  }
  if ( ((v30 - 3) & 0xFFFFFFFD) == 0 )
  {
LABEL_49:
    v33 = 1;
    goto LABEL_28;
  }
  v33 = 0;
LABEL_28:
  if ( v32 || v33 )
  {
    if ( (unsigned __int8)IsSRGetExternalLocationPresent() )
    {
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v56);
      v45 = v32 != 0;
      if ( v33 )
        v45 = 1LL;
      Source = 0LL;
      v46 = SRGetExternalLocation(0LL, FullName, v45, &Source);
      v39 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44D,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          (const char *)(unsigned int)v46,
          (int)v56);
        goto LABEL_74;
      }
      v47 = Source;
      if ( Source )
      {
        v48 = 0x7FFFFFFFLL;
        v49 = (char *)Source;
        do
        {
          if ( !*(_WORD *)v49 )
            break;
          v49 += 2;
          --v48;
        }
        while ( v48 );
        v50 = 2 * ((v49 - (_BYTE *)Source) >> 1);
        v51 = (char *)LocalAlloc(0, v50 + 2);
        Src = v51;
        v52 = v51;
        if ( v51 )
        {
          memcpy_s(v51, v50 + 2, v47, v50);
          *(_WORD *)&v52[v50] = 0;
        }
        v31 = v52;
        v53 = -1LL;
        while ( *(_WORD *)&v52[2 * v53++ + 2] != 0 )
          ;
        v18 = 2 * v53 + 2;
        goto LABEL_33;
      }
    }
    v24 = v56;
    v30 = a7;
    v11 = v58;
  }
  if ( (unsigned int)(v30 - 1) <= 1 )
  {
    if ( v61 )
    {
      if ( *v61 != 4 )
      {
        v34 = v61 + 1;
        v18 = *v61 - 4;
        goto LABEL_35;
      }
      if ( v30 == 1 )
      {
        v39 = -2147009189;
LABEL_74:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x480,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          (const char *)v39,
          (int)v56);
        goto LABEL_52;
      }
    }
    if ( v30 == 2 )
      goto LABEL_32;
  }
  if ( !v30 )
  {
LABEL_32:
    v18 = *(unsigned __int16 *)(v11 + 4);
    Src = (void *)(v11 + *(unsigned int *)v24 + 8LL);
  }
LABEL_33:
  if ( v18 )
  {
    v34 = Src;
LABEL_35:
    v35 = (char *)v63;
    v36 = v63;
    v16->path = (PWSTR)v63;
    memcpy_0(v36, v34, v18);
    v37 = v19 - v18;
    v60 = (unsigned __int8 *)&v35[v18];
    v18 = 0;
    v68 = v37;
    goto LABEL_36;
  }
  v18 = 0;
  v16->path = 0LL;
LABEL_36:
  v38 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(v56, v16, &v68, &v60);
  v39 = v38;
  if ( v38 >= 0 )
  {
    if ( v31 )
      LocalFree(v31);
    ++v16;
    v19 = v68;
    ++v12;
    v11 = v58;
    v14 = a1;
    v20 = a9;
    v13 = a2;
    v63 = v60;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48E,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v38,
    (int)v56);
  if ( v31 )
    LocalFree(v31);
LABEL_52:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56D,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v39,
    v57);
  return v39;
}
