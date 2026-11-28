/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180037D80
 * Callers:
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180034FE0 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180117154 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_Write<unsigned __int64>(__int64 a1, _WORD *a2, __int64 *a3, const unsigned __int16 *a4)
{
  int v4; // esi
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  _WORD *v13; // rax
  __int64 v14; // rcx
  int v15; // r10d
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r11
  int v19; // ebx
  __int64 v20; // rcx
  _WORD *v21; // rax
  __int64 v22; // rax
  char *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  signed __int64 v26; // r9
  __int16 v27; // r8
  char *v28; // rax
  char *v29; // rcx
  __int64 v30; // rdi
  signed __int64 v31; // rdx
  __int16 v32; // ax
  char *v33; // rax
  int v34; // [rsp+20h] [rbp-248h]
  int v35; // [rsp+30h] [rbp-238h] BYREF
  __int64 v36; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v37[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  v36 = a1;
  if ( a3 )
  {
    v8 = *a3;
    v35 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v8 + 32))(a3, &v36, 8LL, &v35);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v9,
        v34);
      return v10;
    }
    a1 = v36;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v11 = StringCchPrintfW(v37, 256LL, a4, a1);
  v12 = v11;
  if ( v11 == -2147024774 || v11 >= 0 )
  {
    v13 = a2;
    v14 = 64000LL;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v14;
    }
    while ( v14 );
    v15 = -2147024809;
    v16 = 64000 - v14;
    v17 = -2147024809;
    v18 = 2147483646LL;
    if ( v14 )
      v17 = 0;
    else
      v16 = 0LL;
    if ( v14 )
    {
      v23 = (char *)&a2[v16];
      v24 = 64000 - v16;
      if ( v16 != 64000 )
      {
        v25 = 2147483646LL;
        v26 = (char *)v37 - v23;
        do
        {
          if ( !v25 )
            break;
          v27 = *(_WORD *)&v23[v26];
          if ( !v27 )
            break;
          *(_WORD *)v23 = v27;
          --v25;
          v23 += 2;
          --v24;
        }
        while ( v24 );
      }
      v28 = v23 - 2;
      if ( v24 )
        v28 = v23;
      *(_WORD *)v28 = 0;
      v17 = -2147024774;
      if ( v24 )
        v17 = 0;
    }
    v19 = 0;
    if ( v17 != -2147024774 )
      v19 = v17;
    if ( v19 >= 0 )
    {
      v20 = 64000LL;
      v21 = a2;
      do
      {
        if ( !*v21 )
          break;
        ++v21;
        --v20;
      }
      while ( v20 );
      v22 = 64000 - v20;
      if ( v20 )
        v15 = 0;
      else
        v22 = 0LL;
      if ( v20 )
      {
        v29 = (char *)&a2[v22];
        v30 = 64000 - v22;
        if ( 64000 != v22 )
        {
          v31 = (char *)L"\r\n" - v29;
          do
          {
            if ( !v18 )
              break;
            v32 = *(_WORD *)&v29[v31];
            if ( !v32 )
              break;
            *(_WORD *)v29 = v32;
            --v18;
            v29 += 2;
            --v30;
          }
          while ( v30 );
        }
        v33 = v29 - 2;
        v15 = -2147024774;
        if ( v30 )
        {
          v33 = v29;
          v15 = 0;
        }
        *(_WORD *)v33 = 0;
      }
      if ( v15 != -2147024774 )
        v4 = v15;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v4,
          v34);
        return (unsigned int)v4;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v19,
      v34);
    return (unsigned int)v19;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v11,
      v34);
    return v12;
  }
}
