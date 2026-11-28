/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180032BB0
 * Callers:
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800327B0 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconGridItemWorker::Validate(IconGridItemWorker *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  const WCHAR *v4; // r14
  unsigned __int16 *v7; // r9
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebp
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned int v16; // ebp
  __int64 v17; // rdi
  int v18; // r12d
  __int16 i; // bx
  float v20; // xmm1_4
  float v21; // xmm1_4
  unsigned int v22; // ebx
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  char *v26; // r9
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rax
  __int64 v29; // rcx
  unsigned __int16 *v30; // rax
  int v31; // eax
  __int64 v32; // r8
  unsigned int v33; // ebx
  char *v34; // rdx
  __int64 v35; // rax
  signed __int64 v36; // r8
  __int16 v37; // r9
  char *v38; // rax
  __int64 v39; // rcx
  unsigned __int16 *v40; // rax
  int v41; // eax
  __int64 v42; // r8
  unsigned int v43; // ebx
  __int64 v44; // rcx
  unsigned __int16 *v45; // rax
  int v46; // eax
  __int64 v47; // r8
  unsigned __int16 *v48; // rdx
  __int64 v49; // rax
  char *v50; // r8
  unsigned __int16 v51; // r9
  unsigned __int16 *v52; // rax
  char *v53; // rdx
  __int64 v54; // rax
  signed __int64 v55; // r8
  __int16 v56; // r9
  char *v57; // rax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCaseb; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCasec; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCased; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (const WCHAR *)*((_QWORD *)this + 3);
  v7 = a2;
  if ( !v4 )
  {
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v14 = -2147024809;
    }
    else
    {
      v9 = a3;
      v10 = a2;
      do
      {
        if ( !*v10 )
          break;
        ++v10;
        --v9;
      }
      while ( v9 );
      v11 = 0;
      v12 = -2147024809;
      if ( v9 )
        v12 = 0;
      v13 = a3 - v9;
      if ( v9 )
      {
        v23 = &a2[v13];
        v24 = a3 - v13;
        if ( a3 != v13 )
        {
          v25 = 2147483646LL;
          v26 = (char *)((char *)L"IconGridItemWorker has null name" - (char *)v23);
          do
          {
            if ( !v25 )
              break;
            v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
            if ( !v27 )
              break;
            *v23 = v27;
            --v25;
            ++v23;
            --v24;
          }
          while ( v24 );
        }
        v28 = v23 - 1;
        if ( v24 )
          v28 = v23;
        *v28 = 0;
        v12 = -2147024774;
        if ( v24 )
          v12 = 0;
      }
      v14 = 0;
      if ( v12 != -2147024774 )
        v14 = v12;
      if ( (v14 & 0x80000000) == 0 )
        return v11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v14,
      bIgnoreCase);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v14,
      bIgnoreCasea);
    return v14;
  }
  v16 = 0;
  v17 = *((_QWORD *)this + 5);
  if ( *(_BYTE *)(v17 + 17) )
  {
    v18 = *((_DWORD *)this + 8);
    for ( i = 0; i < *(__int16 *)(v17 + 24); ++i )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v17 + 40) + 4LL * i) == v18
        && CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v17 + 32) + 8LL * i), -1, v4, -1, 1) == 2 )
      {
        if ( i != -1 )
        {
          v7 = a2;
          goto LABEL_21;
        }
        break;
      }
    }
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v22 = -2147024809;
LABEL_70:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v22,
        bIgnoreCase);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)v22,
        bIgnoreCasec);
      return v22;
    }
    v39 = a3;
    v40 = a2;
    do
    {
      if ( !*v40 )
        break;
      ++v40;
      --v39;
    }
    while ( v39 );
    v41 = -2147024809;
    if ( v39 )
      v41 = 0;
    v42 = a3 - v39;
    if ( v39 )
    {
      v48 = &a2[v42];
      if ( a3 != v42 )
      {
        v49 = 2147483646LL;
        v50 = (char *)((char *)L"IconGridItemWorker has an icon not found in the icon name table" - (char *)v48);
        do
        {
          if ( !v49 )
            break;
          v51 = *(unsigned __int16 *)((char *)v48 + (_QWORD)v50);
          if ( !v51 )
            break;
          *v48 = v51;
          --v49;
          ++v48;
          --v39;
        }
        while ( v39 );
      }
      v52 = v48 - 1;
      if ( v39 )
        v52 = v48;
      *v52 = 0;
      v41 = -2147024774;
      if ( v39 )
        v41 = 0;
    }
    v22 = 0;
    if ( v41 != -2147024774 )
      v22 = v41;
    if ( (v22 & 0x80000000) != 0 )
      goto LABEL_70;
    return v16;
  }
LABEL_21:
  if ( *((_DWORD *)this + 4) < 0x10u )
  {
    v20 = *((float *)this + 2);
    if ( v20 >= -1.0 && v20 <= 1000.0 )
    {
      v21 = *((float *)this + 3);
      if ( v21 >= -1.0 && v21 <= 1000.0 )
        return 0LL;
    }
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v33 = -2147024809;
    }
    else
    {
      v29 = a3;
      v30 = v7;
      do
      {
        if ( !*v30 )
          break;
        ++v30;
        --v29;
      }
      while ( v29 );
      v31 = -2147024809;
      if ( v29 )
        v31 = 0;
      v32 = a3 - v29;
      if ( v29 )
      {
        v34 = (char *)&v7[v32];
        if ( a3 != v32 )
        {
          v35 = 2147483646LL;
          v36 = (char *)L"GridWorkspaceWorker has invalid icon location" - v34;
          do
          {
            if ( !v35 )
              break;
            v37 = *(_WORD *)&v34[v36];
            if ( !v37 )
              break;
            *(_WORD *)v34 = v37;
            --v35;
            v34 += 2;
            --v29;
          }
          while ( v29 );
        }
        v38 = v34 - 2;
        if ( v29 )
          v38 = v34;
        *(_WORD *)v38 = 0;
        v31 = -2147024774;
        if ( v29 )
          v31 = 0;
      }
      v33 = 0;
      if ( v31 != -2147024774 )
        v33 = v31;
      if ( (v33 & 0x80000000) == 0 )
        return v16;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v33,
      bIgnoreCase);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v33,
      bIgnoreCaseb);
    return v33;
  }
  *a4 = 0;
  if ( (unsigned __int64)(a3 - 1) <= 0x7FFFFFFE )
  {
    v44 = a3;
    v45 = v7;
    do
    {
      if ( !*v45 )
        break;
      ++v45;
      --v44;
    }
    while ( v44 );
    v46 = -2147024809;
    if ( v44 )
      v46 = 0;
    v47 = a3 - v44;
    if ( v44 )
    {
      v53 = (char *)&v7[v47];
      if ( a3 != v47 )
      {
        v54 = 2147483646LL;
        v55 = (char *)L"IconGridItemWorker has a monitor index that's too large" - v53;
        do
        {
          if ( !v54 )
            break;
          v56 = *(_WORD *)&v53[v55];
          if ( !v56 )
            break;
          *(_WORD *)v53 = v56;
          --v54;
          v53 += 2;
          --v44;
        }
        while ( v44 );
      }
      v57 = v53 - 2;
      if ( v44 )
        v57 = v53;
      *(_WORD *)v57 = 0;
      v46 = -2147024774;
      if ( v44 )
        v46 = 0;
    }
    v43 = 0;
    if ( v46 != -2147024774 )
      v43 = v46;
    if ( (v43 & 0x80000000) == 0 )
      return v16;
  }
  else
  {
    v43 = -2147024809;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v43,
    bIgnoreCase);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)v43,
    bIgnoreCased);
  return v43;
}
