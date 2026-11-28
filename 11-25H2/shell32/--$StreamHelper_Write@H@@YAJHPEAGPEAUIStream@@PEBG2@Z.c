/*
 * XREFs of ??$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z @ 0x180038010
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002F9E0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180033BF0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 StreamHelper_Write<int>(unsigned int a1, _WORD *a2, __int64 *a3, const unsigned __int16 *a4, ...)
{
  int v4; // esi
  int v8; // eax
  unsigned int v9; // ebx
  _WORD *v10; // rax
  __int64 v11; // rcx
  int v12; // r11d
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r10
  int v16; // ebx
  __int64 v17; // rcx
  _WORD *v18; // rax
  __int64 v19; // rax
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
  int v34; // [rsp+20h] [rbp-248h]
  unsigned int v35; // [rsp+30h] [rbp-238h] BYREF
  int v36; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v37[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  v35 = a1;
  if ( a3 )
  {
    v31 = *a3;
    v36 = 0;
    v32 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, __int64, int *))(v31 + 32))(a3, &v35, 4LL, &v36);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v32,
        v34);
      return v33;
    }
    a1 = v35;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v8 = StringCchPrintfW(v37, 256LL, a4, a1);
  v9 = v8;
  if ( v8 == -2147024774 || v8 >= 0 )
  {
    v10 = a2;
    v11 = 64000LL;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v11;
    }
    while ( v11 );
    v12 = -2147024809;
    v13 = 64000 - v11;
    v14 = -2147024809;
    v15 = 2147483646LL;
    if ( v11 )
      v14 = 0;
    else
      v13 = 0LL;
    if ( v11 )
    {
      v20 = (char *)&a2[v13];
      v21 = 64000 - v13;
      if ( v13 != 64000 )
      {
        v22 = 2147483646LL;
        v23 = (char *)v37 - v20;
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
      v14 = -2147024774;
      if ( v21 )
        v14 = 0;
    }
    v16 = 0;
    if ( v14 != -2147024774 )
      v16 = v14;
    if ( v16 >= 0 )
    {
      v17 = 64000LL;
      v18 = a2;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v19 = 64000 - v17;
      if ( v17 )
        v12 = 0;
      else
        v19 = 0LL;
      if ( v17 )
      {
        v26 = (char *)&a2[v19];
        v27 = 64000 - v19;
        if ( 64000 != v19 )
        {
          v28 = (char *)L"\r\n" - v26;
          do
          {
            if ( !v15 )
              break;
            v29 = *(_WORD *)&v26[v28];
            if ( !v29 )
              break;
            *(_WORD *)v26 = v29;
            --v15;
            v26 += 2;
            --v27;
          }
          while ( v27 );
        }
        v30 = v26 - 2;
        v12 = -2147024774;
        if ( v27 )
        {
          v30 = v26;
          v12 = 0;
        }
        *(_WORD *)v30 = 0;
      }
      if ( v12 != -2147024774 )
        v4 = v12;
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
      (const char *)(unsigned int)v16,
      v34);
    return (unsigned int)v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v8,
      v34);
    return v9;
  }
}
