/*
 * XREFs of ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800327B0
 * Callers:
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800322C0 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x18001D980 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180032BB0 (-Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WorkspaceData::Validate(WorkspaceData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  __int64 v8; // rax
  char *v9; // rcx
  unsigned __int64 v10; // rbx
  int (*v11)(GridWorkspaceWorker *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  float v12; // xmm0_4
  float v13; // xmm0_4
  int v14; // eax
  int v15; // esi
  int v16; // eax
  unsigned __int64 v17; // r8
  IconGridItemWorker *v18; // rcx
  __int64 (__fastcall *v19)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v20; // eax
  unsigned int v21; // esi
  unsigned __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  int v25; // eax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rcx
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // r8
  char *v32; // r9
  unsigned __int16 v33; // ax
  unsigned __int16 *v34; // rax
  unsigned __int16 *v35; // rcx
  unsigned __int64 v36; // rdx
  __int64 v37; // r8
  char *v38; // r9
  unsigned __int16 v39; // ax
  unsigned __int16 *v40; // rax
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // [rsp+20h] [rbp-38h]
  int v44; // [rsp+20h] [rbp-38h]
  int v45; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_QWORD *)this + 9) > 0x1000uLL )
  {
    v41 = FailValidation(L"WorkspaceData has too many entries in m_icons", a2, a3, a4);
    v42 = v41;
    if ( v41 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v41,
        v43);
    return v42;
  }
  v8 = *((_QWORD *)this + 2);
  v9 = (char *)this + 16;
  v10 = 0LL;
  v11 = *(int (**)(GridWorkspaceWorker *__hidden, unsigned __int16 *, unsigned __int64, bool *))(v8 + 16);
  if ( v11 != GridWorkspaceWorker::Validate )
  {
    v15 = ((__int64 (__fastcall *)(char *, unsigned __int16 *))v11)(v9, a2);
    goto LABEL_19;
  }
  if ( *((_DWORD *)v9 + 2) > 0x3E7u || *((_DWORD *)v9 + 3) > 0x3E7u )
  {
    *a4 = 0;
    if ( a3 - 1 <= 0x7FFFFFFE )
    {
      v23 = a3;
      v24 = a2;
      do
      {
        if ( !*v24 )
          break;
        ++v24;
        --v23;
      }
      while ( v23 );
      v25 = -2147024809;
      if ( v23 )
        v25 = 0;
      v26 = a3 - v23;
      if ( v23 )
      {
        v35 = &a2[v26];
        v36 = a3 - v26;
        if ( a3 != v26 )
        {
          v37 = 2147483646LL;
          v38 = (char *)((char *)L"GridWorkspaceWorker has invalid Grid size" - (char *)v35);
          do
          {
            if ( !v37 )
              break;
            v39 = *(_WORD *)&v38[(_QWORD)v35];
            if ( !v39 )
              break;
            *v35 = v39;
            --v37;
            ++v35;
            --v36;
          }
          while ( v36 );
        }
        v40 = v35 - 1;
        if ( v36 )
          v40 = v35;
        *v40 = 0;
        v25 = -2147024774;
        if ( v36 )
          v25 = 0;
      }
      v15 = 0;
      if ( v25 != -2147024774 )
        v15 = v25;
      if ( v15 >= 0 )
      {
        v15 = 0;
        goto LABEL_19;
      }
    }
    else
    {
      v15 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v15,
      v43);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)(unsigned int)v15,
      v45);
    goto LABEL_19;
  }
  v12 = *((float *)v9 + 4);
  if ( v12 < 0.0 || v12 >= 1.0 || (v13 = *((float *)v9 + 5), v13 < 0.0) || v13 >= 1.0 )
  {
    *a4 = 0;
    if ( a3 - 1 <= 0x7FFFFFFE )
    {
      v27 = a3;
      v28 = a2;
      do
      {
        if ( !*v28 )
          break;
        ++v28;
        --v27;
      }
      while ( v27 );
      v16 = -2147024809;
      if ( v27 )
        v16 = 0;
      v17 = a3 - v27;
      if ( v27 )
      {
        v29 = &a2[v17];
        v30 = a3 - v17;
        if ( a3 != v17 )
        {
          v31 = 2147483646LL;
          v32 = (char *)((char *)L"GridWorkspaceWorker has invalid Gutter size" - (char *)v29);
          do
          {
            if ( !v31 )
              break;
            v33 = *(_WORD *)&v32[(_QWORD)v29];
            if ( !v33 )
              break;
            *v29 = v33;
            --v31;
            ++v29;
            --v30;
          }
          while ( v30 );
        }
        v34 = v29 - 1;
        if ( v30 )
          v34 = v29;
        *v34 = 0;
        v16 = -2147024774;
        if ( v30 )
          v16 = 0;
      }
      v15 = 0;
      if ( v16 != -2147024774 )
        v15 = v16;
      if ( v15 >= 0 )
      {
        v15 = 0;
        goto LABEL_19;
      }
    }
    else
    {
      v15 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v15,
      v43);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)(unsigned int)v15,
      v44);
    goto LABEL_19;
  }
  if ( (*((_DWORD *)v9 + 6) & 0xFFFFFFF8) != 0 )
  {
    v14 = FailValidation(L"GridWorkspaceWorker has invalid info flags", a2, a3, a4);
    v15 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v14,
        v43);
LABEL_19:
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v15,
        v43);
      return (unsigned int)v15;
    }
  }
  if ( *a4 )
  {
    while ( v10 < *((_QWORD *)this + 9) )
    {
      v18 = *(IconGridItemWorker **)(*((_QWORD *)this + 8) + 8 * v10);
      *((_QWORD *)v18 + 5) = *((_QWORD *)this + 1);
      v19 = *(__int64 (__fastcall **)(IconGridItemWorker *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v18 + 16LL);
      if ( v19 == IconGridItemWorker::Validate )
        v20 = IconGridItemWorker::Validate(v18, a2, a3, a4);
      else
        v20 = v19(v18, a2, a3, a4);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v20,
          v43);
        return v21;
      }
      if ( !*a4 )
        return 0LL;
      ++v10;
    }
  }
  return 0LL;
}
