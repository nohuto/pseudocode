/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180051E30
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180051B50 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180020D30 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180052320 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rsi
  unsigned __int64 k; // rbp
  WorkspaceData *v10; // rcx
  int (*v11)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v12; // eax
  unsigned int v13; // r12d
  DesktopData *v15; // rcx
  __int64 v16; // r8
  char v17; // r9
  unsigned __int64 i; // rdx
  DesktopData **v19; // r10
  int v20; // edx
  __int64 j; // rcx
  __int64 v22; // rax
  int v23; // edi
  int v24; // esi
  unsigned __int16 *v25; // rax
  unsigned int v26; // edx
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int16 *v29; // rax
  unsigned int v30; // edx
  __int64 v31; // r9
  unsigned __int16 *v32; // r8
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  char *v35; // r9
  unsigned __int16 v36; // r10
  unsigned __int16 *v37; // rax
  unsigned __int64 v38; // r8
  unsigned __int16 *v39; // rax
  unsigned int v40; // edx
  __int64 v41; // r9
  unsigned __int16 *v42; // r8
  unsigned __int64 v43; // rdx
  __int64 v44; // rax
  char *v45; // r9
  unsigned __int16 v46; // r10
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // r8
  unsigned __int64 v49; // rdx
  __int64 v50; // rax
  char *v51; // r9
  unsigned __int16 v52; // r10
  unsigned __int16 *v53; // rax
  __int64 v54; // rdx
  int v55; // [rsp+20h] [rbp-28h]
  int v56; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  *a4 = 1;
  v6 = a3;
  if ( *((_QWORD *)this + 2) )
  {
    v15 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v15 )
    {
      *a4 = 0;
      if ( a3 - 1 <= 0x7FFFFFFE )
      {
        v25 = a2;
        do
        {
          if ( !*v25 )
            break;
          ++v25;
          --a3;
        }
        while ( a3 );
        v26 = a3 == 0 ? 0x80070057 : 0;
        v27 = (v6 - a3) & -(__int64)(a3 != 0);
        if ( a3 )
        {
          v42 = &a2[v27];
          v43 = v6 - v27;
          if ( v6 != v27 )
          {
            v44 = 2147483646LL;
            v45 = (char *)((char *)L"DesktopData is linked, yet null m_linkedToDesktop" - (char *)v42);
            do
            {
              if ( !v44 )
                break;
              v46 = *(unsigned __int16 *)((char *)v42 + (_QWORD)v45);
              if ( !v46 )
                break;
              *v42 = v46;
              --v44;
              ++v42;
              --v43;
            }
            while ( v43 );
          }
          v47 = v42 - 1;
          if ( v43 )
            v47 = v42;
          v26 = v43 == 0 ? 0x8007007A : 0;
          *v47 = 0;
        }
        v24 = 0;
        if ( v26 != -2147024774 )
          v24 = v26;
        if ( v24 >= 0 )
          return v4;
      }
      else
      {
        v24 = -2147024809;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v24,
        v55);
      v28 = 135LL;
      goto LABEL_49;
    }
    if ( *((_QWORD *)this + 8) )
    {
      if ( v15 == this )
        goto LABEL_4;
      v16 = *((_QWORD *)this + 1);
      v17 = 0;
      for ( i = 0LL; i < *(_QWORD *)(v16 + 56); ++i )
      {
        v19 = *(DesktopData ***)(*(_QWORD *)(v16 + 48) + 8 * i);
        if ( v19 != (DesktopData **)v15 && v19[11] == v15 && v19[11] )
        {
          v17 = 1;
          break;
        }
      }
      if ( v17 )
      {
        v20 = *((_DWORD *)v15 + 10);
        for ( j = 0LL; j < *((int *)this + 10); ++j )
        {
          v22 = *((_QWORD *)this + 8);
          if ( *(_DWORD *)(v22 + 4 * j) != -1 && *(_DWORD *)(v22 + 4 * j) >= v20 )
          {
            v23 = FailValidation(
                    L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
                    a2,
                    v6,
                    a4);
            if ( v23 >= 0 )
              return (unsigned int)v23;
            v54 = 165LL;
            goto LABEL_93;
          }
        }
        goto LABEL_4;
      }
      v23 = FailValidation(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists", a2, v6, a4);
      if ( v23 < 0 )
      {
        v54 = 150LL;
LABEL_93:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v54,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v23,
          v55);
      }
    }
    else
    {
      v23 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
      if ( v23 < 0 )
      {
        v54 = 139LL;
        goto LABEL_93;
      }
    }
    return (unsigned int)v23;
  }
  if ( *((_QWORD *)this + 11) || *((_QWORD *)this + 8) )
  {
    *a4 = 0;
    if ( a3 - 1 <= 0x7FFFFFFE )
    {
      v29 = a2;
      do
      {
        if ( !*v29 )
          break;
        ++v29;
        --a3;
      }
      while ( a3 );
      v30 = a3 == 0 ? 0x80070057 : 0;
      v31 = (v6 - a3) & -(__int64)(a3 != 0);
      if ( a3 )
      {
        v32 = &a2[v31];
        v33 = v6 - v31;
        if ( v6 != v31 )
        {
          v34 = 2147483646LL;
          v35 = (char *)((char *)L"DesktopData is linked, yet null m_linkedDesktopKey" - (char *)v32);
          do
          {
            if ( !v34 )
              break;
            v36 = *(unsigned __int16 *)((char *)v32 + (_QWORD)v35);
            if ( !v36 )
              break;
            *v32 = v36;
            --v34;
            ++v32;
            --v33;
          }
          while ( v33 );
        }
        v37 = v32 - 1;
        if ( v33 )
          v37 = v32;
        v30 = v33 == 0 ? 0x8007007A : 0;
        *v37 = 0;
      }
      v24 = 0;
      if ( v30 != -2147024774 )
        v24 = v30;
      if ( v24 >= 0 )
        return v4;
    }
    else
    {
      v24 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v24,
      v55);
    v28 = 131LL;
    goto LABEL_49;
  }
LABEL_4:
  if ( *((_QWORD *)this + 5) > 0x10uLL )
  {
    *a4 = 0;
    if ( v6 - 1 <= 0x7FFFFFFE )
    {
      v38 = v6;
      v39 = a2;
      do
      {
        if ( !*v39 )
          break;
        ++v39;
        --v38;
      }
      while ( v38 );
      v40 = v38 == 0 ? 0x80070057 : 0;
      v41 = (v6 - v38) & -(__int64)(v38 != 0);
      if ( v38 )
      {
        v48 = &a2[v41];
        v49 = v6 - v41;
        if ( v6 != v41 )
        {
          v50 = 2147483646LL;
          v51 = (char *)((char *)L"DesktopData has too many entries in m_workspaces" - (char *)v48);
          do
          {
            if ( !v50 )
              break;
            v52 = *(unsigned __int16 *)((char *)v48 + (_QWORD)v51);
            if ( !v52 )
              break;
            *v48 = v52;
            --v50;
            ++v48;
            --v49;
          }
          while ( v49 );
        }
        v53 = v48 - 1;
        if ( v49 )
          v53 = v48;
        v40 = v49 == 0 ? 0x8007007A : 0;
        *v53 = 0;
      }
      v24 = 0;
      if ( v40 != -2147024774 )
        v24 = v40;
      if ( v24 >= 0 )
        return v4;
    }
    else
    {
      v24 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v24,
      v55);
    v28 = 172LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v24,
      v56);
    return (unsigned int)v24;
  }
  for ( k = 0LL; ; ++k )
  {
    if ( k >= *((_QWORD *)this + 5) )
      return 0LL;
    v10 = *(WorkspaceData **)(*((_QWORD *)this + 4) + 8 * k);
    *((_QWORD *)v10 + 1) = *((_QWORD *)this + 1);
    v11 = *(int (**)(WorkspaceData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v10 + 16LL);
    v12 = v11 == WorkspaceData::Validate
        ? WorkspaceData::Validate(v10, a2, v6, a4)
        : ((__int64 (__fastcall *)(WorkspaceData *, unsigned __int16 *, unsigned __int64, bool *))v11)(v10, a2, v6, a4);
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( !*a4 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB6,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12,
    v55);
  return v13;
}
