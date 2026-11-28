/*
 * XREFs of ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800560C0
 * Callers:
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180057070 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINT>(__int64 a1, _WORD *a2, __int64 *a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  int v7; // eax
  unsigned int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // rcx
  int v11; // r10d
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r11
  int v15; // ebx
  __int64 v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  char *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  signed __int64 v23; // r9
  __int16 v24; // r8
  char *v25; // rax
  char *v26; // rcx
  __int64 v27; // rdi
  signed __int64 v28; // rdx
  __int16 v29; // ax
  char *v30; // rax
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  int v35; // ebx
  int v36; // [rsp+20h] [rbp-248h]
  int v37; // [rsp+30h] [rbp-238h] BYREF
  __int64 v38; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v39[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v5 = 0;
  v38 = a1;
  if ( a3 )
  {
    v31 = *a3;
    v37 = 0;
    v32 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v31 + 32))(a3, &v38, 8LL, &v37);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v32,
        v36);
      return v33;
    }
    a1 = v38;
  }
  if ( !a2 )
    return 0LL;
  if ( a5 )
  {
    v7 = StringCchPrintfW(v39, 0x100uLL, L"      Key: %s", a5);
    v8 = v7;
    if ( v7 != -2147024774 && v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v7,
        v36);
      return v8;
    }
    goto LABEL_5;
  }
  v34 = StringCchPrintfW(v39, 0x100uLL, L"      Key: %s", a1);
  v35 = 0;
  if ( v34 != -2147024774 )
    v35 = v34;
  if ( v35 >= 0 )
  {
LABEL_5:
    v9 = a2;
    v10 = 64000LL;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v10;
    }
    while ( v10 );
    v11 = -2147024809;
    v12 = 64000 - v10;
    v13 = -2147024809;
    v14 = 2147483646LL;
    if ( v10 )
      v13 = 0;
    else
      v12 = 0LL;
    if ( v10 )
    {
      v20 = (char *)&a2[v12];
      v21 = 64000 - v12;
      if ( v12 != 64000 )
      {
        v22 = 2147483646LL;
        v23 = (char *)v39 - v20;
        do
        {
          if ( !v22 )
            break;
          v24 = *(_WORD *)&v20[v23];
          if ( !v24 )
            break;
          *(_WORD *)v20 = v24;
          --v22;
          v20 += 2;
          --v21;
        }
        while ( v21 );
      }
      v25 = v20 - 2;
      if ( v21 )
        v25 = v20;
      *(_WORD *)v25 = 0;
      v13 = -2147024774;
      if ( v21 )
        v13 = 0;
    }
    v15 = 0;
    if ( v13 != -2147024774 )
      v15 = v13;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v15,
        v36);
      return (unsigned int)v15;
    }
    v16 = 64000LL;
    v17 = a2;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    v18 = 64000 - v16;
    if ( v16 )
      v11 = 0;
    else
      v18 = 0LL;
    if ( v16 )
    {
      v26 = (char *)&a2[v18];
      v27 = 64000 - v18;
      if ( 64000 != v18 )
      {
        v28 = (char *)L"\r\n" - v26;
        do
        {
          if ( !v14 )
            break;
          v29 = *(_WORD *)&v26[v28];
          if ( !v29 )
            break;
          *(_WORD *)v26 = v29;
          --v14;
          v26 += 2;
          --v27;
        }
        while ( v27 );
      }
      v30 = v26 - 2;
      v11 = -2147024774;
      if ( v27 )
      {
        v30 = v26;
        v11 = 0;
      }
      *(_WORD *)v30 = 0;
    }
    if ( v11 != -2147024774 )
      v5 = v11;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v5,
        v36);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v35,
    v36);
  return (unsigned int)v35;
}
