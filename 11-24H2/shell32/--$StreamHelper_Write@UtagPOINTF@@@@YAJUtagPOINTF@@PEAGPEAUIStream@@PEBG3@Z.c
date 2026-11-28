/*
 * XREFs of ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x180057590
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800563A0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINTF>(
        __int64 a1,
        _WORD *a2,
        __int64 *a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  int v5; // ebp
  __int64 v8; // xmm1_8
  int v9; // eax
  unsigned int v10; // ebx
  _WORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r10d
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r11
  int v17; // ebx
  __int64 v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rax
  char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  signed __int64 v25; // r9
  __int16 v26; // r8
  char *v27; // rax
  char *v28; // rcx
  __int64 v29; // rdi
  signed __int64 v30; // rdx
  __int16 v31; // ax
  char *v32; // rax
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // esi
  int v36; // eax
  int v37; // ebx
  int v38; // [rsp+20h] [rbp-258h]
  int v39; // [rsp+30h] [rbp-248h] BYREF
  __int64 v40; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v41[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v5 = 0;
  v40 = a1;
  v8 = a1;
  if ( a3 )
  {
    v33 = *a3;
    v39 = 0;
    v34 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v33 + 32))(a3, &v40, 8LL, &v39);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v34,
        v38);
      return v35;
    }
    v8 = v40;
  }
  if ( !a2 || !a4 )
    return 0LL;
  if ( a5 )
  {
    v9 = StringCchPrintfW(v41, 0x100uLL, a4, a5);
    v10 = v9;
    if ( v9 != -2147024774 && v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v9,
        v38);
      return v10;
    }
    goto LABEL_6;
  }
  v36 = StringCchPrintfW(v41, 0x100uLL, a4, v8);
  v37 = 0;
  if ( v36 != -2147024774 )
    v37 = v36;
  if ( v37 >= 0 )
  {
LABEL_6:
    v11 = a2;
    v12 = 64000LL;
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v12;
    }
    while ( v12 );
    v13 = -2147024809;
    v14 = 64000 - v12;
    v15 = -2147024809;
    v16 = 2147483646LL;
    if ( v12 )
      v15 = 0;
    else
      v14 = 0LL;
    if ( v12 )
    {
      v22 = (char *)&a2[v14];
      v23 = 64000 - v14;
      if ( v14 != 64000 )
      {
        v24 = 2147483646LL;
        v25 = (char *)v41 - v22;
        do
        {
          if ( !v24 )
            break;
          v26 = *(_WORD *)&v22[v25];
          if ( !v26 )
            break;
          *(_WORD *)v22 = v26;
          --v24;
          v22 += 2;
          --v23;
        }
        while ( v23 );
      }
      v27 = v22 - 2;
      if ( v23 )
        v27 = v22;
      *(_WORD *)v27 = 0;
      v15 = -2147024774;
      if ( v23 )
        v15 = 0;
    }
    v17 = 0;
    if ( v15 != -2147024774 )
      v17 = v15;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v17,
        v38);
      return (unsigned int)v17;
    }
    v18 = 64000LL;
    v19 = a2;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v20 = 64000 - v18;
    if ( v18 )
      v13 = 0;
    else
      v20 = 0LL;
    if ( v18 )
    {
      v28 = (char *)&a2[v20];
      v29 = 64000 - v20;
      if ( 64000 != v20 )
      {
        v30 = (char *)L"\r\n" - v28;
        do
        {
          if ( !v16 )
            break;
          v31 = *(_WORD *)&v28[v30];
          if ( !v31 )
            break;
          *(_WORD *)v28 = v31;
          --v16;
          v28 += 2;
          --v29;
        }
        while ( v29 );
      }
      v32 = v28 - 2;
      v13 = -2147024774;
      if ( v29 )
      {
        v32 = v28;
        v13 = 0;
      }
      *(_WORD *)v32 = 0;
    }
    if ( v13 != -2147024774 )
      v5 = v13;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v5,
        v38);
      return (unsigned int)v5;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v37,
    v38);
  return (unsigned int)v37;
}
