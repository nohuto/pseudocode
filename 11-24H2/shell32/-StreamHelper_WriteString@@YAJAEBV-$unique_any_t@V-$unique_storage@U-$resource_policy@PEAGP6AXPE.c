/*
 * XREFs of ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180057210
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180057E70 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_WriteString(__int64 *a1, _WORD *a2, __int64 *a3, __int64 a4)
{
  int v4; // r15d
  _WORD *v9; // rax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r10
  int v15; // ebx
  __int64 v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  _WORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r14
  __int16 v24; // r8
  _WORD *v25; // rax
  char *v26; // rcx
  __int64 v27; // r11
  char *v28; // rdx
  __int16 v29; // ax
  char *v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rdi
  int v34; // eax
  unsigned int v35; // ebp
  unsigned __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // eax
  unsigned int v40; // ebx
  __int64 v41; // rax
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // [rsp+20h] [rbp-68h]
  int v45; // [rsp+20h] [rbp-68h]
  int v46; // [rsp+20h] [rbp-68h]
  int v47; // [rsp+30h] [rbp-58h] BYREF
  __int64 v48; // [rsp+38h] [rbp-50h] BYREF
  __int64 v49; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0;
  if ( a3 )
  {
    if ( *a1 )
    {
      v31 = -1LL;
      do
        ++v31;
      while ( *(_WORD *)(*a1 + 2 * v31) );
      v32 = *a3;
      v33 = v31 + 1;
      v47 = 0;
      v49 = v33;
      v34 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v32 + 32))(a3, &v49, 8LL, &v47);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v34,
          v44);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v35,
          v46);
        return v35;
      }
      v36 = 2LL * (unsigned int)v33;
      if ( v36 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)0x80070216LL,
          v44);
        return 2147942934LL;
      }
      v37 = *a3;
      v38 = *a1;
      LODWORD(v48) = 0;
      v39 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned __int64, __int64 *))(v37 + 32))(a3, v38, v36, &v48);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v39,
          v44);
        return v40;
      }
    }
    else
    {
      v41 = *a3;
      v48 = 0LL;
      v47 = 0;
      v42 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v41 + 32))(a3, &v48, 8LL, &v47);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v42,
          v44);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v43,
          v45);
        return v43;
      }
    }
  }
  if ( a2 && a4 )
  {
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
      v20 = &a2[v12];
      v21 = 64000 - v12;
      if ( v12 != 64000 )
      {
        v22 = 2147483646LL;
        v23 = a4 - (_QWORD)v20;
        do
        {
          if ( !v22 )
            break;
          v24 = *(_WORD *)((char *)v20 + v23);
          if ( !v24 )
            break;
          *v20 = v24;
          --v22;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v25 = v20 - 1;
      if ( v21 )
        v25 = v20;
      *v25 = 0;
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
        (void *)0x58,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v15,
        v44);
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
        v28 = (char *)((char *)L"\r\n" - v26);
        do
        {
          if ( !v14 )
            break;
          v29 = *(_WORD *)&v28[(_QWORD)v26];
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
      v4 = v11;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v4,
        v44);
      return (unsigned int)v4;
    }
  }
  return 0LL;
}
