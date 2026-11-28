/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180054B50
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180053760 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800554C4 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180057920 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IconNameTable::WriteIcons(LPVOID *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v4; // r15
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  void *v10; // r12
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v19; // rdx
  unsigned __int16 *v20; // rcx
  __int64 v21; // rax
  char *v22; // r8
  unsigned __int16 v23; // r9
  unsigned __int16 *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rax
  char *v29; // r8
  unsigned __int16 v30; // r9
  unsigned __int16 *v31; // rax
  unsigned __int64 i; // r14
  unsigned __int16 *v33; // rdi
  int v34; // ecx
  __int64 v35; // rax
  LPWSTR ExtensionW; // rax
  const wchar_t *v37; // r9
  int v38; // eax
  int v39; // esi
  bool v40; // si
  void *v41; // r15
  int v42; // edx
  __int64 v43; // rax
  __int64 v44; // r10
  int v45; // ecx
  int v46; // eax
  int v47; // eax
  int v48; // esi
  void *v49; // rbx
  void *v50; // rcx
  DWORD LastError; // ebx
  unsigned __int16 **cotaskmem_string_nothrow; // rax
  int v53; // eax
  unsigned int v54; // ebx
  struct IStream *v55; // r12
  __int64 v56; // rcx
  unsigned __int16 *v57; // rax
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int16 *v61; // rax
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // rdx
  unsigned __int64 v65; // r9
  __int64 v66; // r8
  unsigned __int16 *v67; // rcx
  __int64 v68; // rdx
  signed __int64 v69; // r9
  unsigned __int16 v70; // ax
  unsigned __int16 *v71; // rax
  __int64 v72; // r8
  unsigned __int16 *v73; // rcx
  __int64 v74; // rdx
  char *v75; // r9
  unsigned __int16 v76; // ax
  unsigned __int16 *v77; // rax
  __int64 v78; // r14
  __int64 v79; // r14
  int v80; // eax
  unsigned __int64 v81; // r8
  int v82; // eax
  int v83; // eax
  LPVOID v84; // [rsp+20h] [rbp-E0h]
  int v85; // [rsp+20h] [rbp-E0h]
  int v86; // [rsp+20h] [rbp-E0h]
  int v87; // [rsp+20h] [rbp-E0h]
  __int64 v88; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v89; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v90; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v91; // [rsp+40h] [rbp-C0h] BYREF
  IconNameTable *v92; // [rsp+48h] [rbp-B8h]
  struct IStream *v93; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v94; // [rsp+58h] [rbp-A8h]
  LPVOID *v95; // [rsp+60h] [rbp-A0h]
  __int64 v96; // [rsp+68h] [rbp-98h]
  char v97; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v99; // [rsp+80h] [rbp-80h] BYREF
  int v100; // [rsp+88h] [rbp-78h] BYREF
  int v101; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v102; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v103[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v93 = a2;
  v4 = (IconNameTable *)this;
  v92 = (IconNameTable *)this;
  pv = this[2];
  if ( a2 )
  {
    v100 = 0;
    v25 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, int *))a2->lpVtbl->Write)(a2, &pv, 8LL, &v100);
    v6 = v25;
    if ( v25 < 0 )
    {
      v17 = (unsigned int)v25;
      v16 = 17LL;
      goto LABEL_24;
    }
  }
  if ( a3 )
  {
    v5 = StringCchPrintfW(v103, 0x100uLL, L"    Icon Lookup Table Count: %d");
    v6 = v5;
    if ( v5 != -2147024774 && v5 < 0 )
    {
      v17 = (unsigned int)v5;
      v16 = 47LL;
      goto LABEL_24;
    }
    v7 = 64000LL;
    v8 = a3;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = 64000 - v7;
    v10 = 0LL;
    if ( !v7 )
      v9 = 0LL;
    v11 = -2147024809;
    if ( v7 )
    {
      v26 = 64000 - v9;
      v27 = &a3[v9];
      if ( v9 != 64000 )
      {
        v28 = 2147483646LL;
        v29 = (char *)((char *)v103 - (char *)v27);
        do
        {
          if ( !v28 )
            break;
          v30 = *(unsigned __int16 *)((char *)v27 + (_QWORD)v29);
          if ( !v30 )
            break;
          *v27++ = v30;
          --v28;
          --v26;
        }
        while ( v26 );
      }
      v31 = v27 - 1;
      if ( v26 )
        v31 = v27;
      *v31 = 0;
      v11 = -2147024774;
      if ( v26 )
        v11 = 0;
    }
    v6 = 0;
    if ( v11 != -2147024774 )
      v6 = v11;
    if ( v6 < 0 )
    {
      v16 = 49LL;
      goto LABEL_23;
    }
    v12 = 64000LL;
    v13 = a3;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = 64000 - v12;
    if ( !v12 )
      v14 = 0LL;
    v15 = -2147024809;
    if ( v12 )
    {
      v19 = 64000 - v14;
      v20 = &a3[v14];
      if ( v14 != 64000 )
      {
        v21 = 2147483646LL;
        v22 = (char *)((char *)L"\r\n" - (char *)v20);
        do
        {
          if ( !v21 )
            break;
          v23 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v22);
          if ( !v23 )
            break;
          *v20++ = v23;
          --v21;
          --v19;
        }
        while ( v19 );
      }
      v24 = v20 - 1;
      if ( v19 )
        v24 = v20;
      *v24 = 0;
      v15 = -2147024774;
      if ( v19 )
        v15 = 0;
    }
    v6 = 0;
    if ( v15 != -2147024774 )
      v6 = v15;
    if ( v6 < 0 )
    {
      v16 = 50LL;
LABEL_23:
      v17 = (unsigned int)v6;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v17,
        (int)v84);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v6,
        v85);
      return (unsigned int)v6;
    }
  }
  else
  {
    v10 = 0LL;
  }
  for ( i = 0LL; ; i = v94 )
  {
    if ( i >= *((_QWORD *)v4 + 2) )
      return 0LL;
    v33 = 0LL;
    v89 = 0LL;
    v99 = 0LL;
    v95 = &v99;
    v97 = 1;
    v34 = *(_DWORD *)(*((_QWORD *)v4 + 4) + 4 * i);
    v35 = *((_QWORD *)v4 + 3);
    v96 = 0LL;
    pv = 0LL;
    if ( (v34 & 2) != 0 )
    {
      v37 = L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)(v35 + 8 * i));
      v37 = L"no_ext";
      if ( *ExtensionW )
        v37 = ExtensionW;
    }
    v94 = i + 1;
    v38 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            L"\"%zu_%ls\"",
            i + 1,
            v37);
    v39 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (unsigned int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v38,
        (int)v84);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      v10 = pv;
      v39 = 0;
    }
    v40 = v39 >= 0;
    v41 = v99;
    if ( v99 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v41);
      SetLastError(LastError);
    }
    v99 = v10;
    if ( !v40 )
      goto LABEL_58;
    cotaskmem_string_nothrow = (unsigned __int16 **)wil::make_cotaskmem_string_nothrow((wil *)&v91, 0LL, 0x104uLL);
    if ( &v89 != cotaskmem_string_nothrow )
    {
      v33 = *cotaskmem_string_nothrow;
      v89 = *cotaskmem_string_nothrow;
      *cotaskmem_string_nothrow = 0LL;
    }
    if ( v91 )
      CoTaskMemFree(v91);
    if ( !v33 )
      break;
    v84 = v99;
    v53 = StringCchPrintfW(v33, 0x104uLL, L"      %03d: \"%ls\"", (unsigned int)i);
    v54 = v53;
    if ( v53 != -2147024774 && v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v53,
        (int)v84);
      if ( v99 )
        CoTaskMemFree(v99);
      CoTaskMemFree(v33);
      return v54;
    }
LABEL_58:
    pv = 0LL;
    v4 = v92;
    v42 = *(_DWORD *)(*((_QWORD *)v92 + 4) + 4 * i);
    v43 = *((_QWORD *)v92 + 3);
    v44 = *(_QWORD *)(v43 + 8 * i);
    if ( (v42 & 1) != 0 )
    {
      v45 = 124;
      if ( (v42 & 4) == 0 )
        v45 = 32;
      v46 = 92;
      if ( (v42 & 2) == 0 )
        v46 = 32;
      LODWORD(v88) = v45;
      LODWORD(v84) = v46;
      v47 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              L"%ls%c%c%c",
              v44,
              62LL,
              v84,
              v88,
              v89);
      v48 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x66,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v47,
          (int)v84);
        v49 = pv;
        goto LABEL_65;
      }
      v49 = pv;
    }
    else
    {
      wil::make_cotaskmem_string_nothrow((wil *)&v90, *(const unsigned __int16 **)(v43 + 8 * i), 0xFFFFFFFFFFFFFFFFuLL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        &v90);
      if ( v90 )
        CoTaskMemFree(v90);
      v49 = pv;
      if ( !pv )
      {
        v48 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL,
          (int)v84);
LABEL_65:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x83,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v48,
          v86);
        if ( v49 )
          CoTaskMemFree(v49);
        v50 = v99;
        if ( !v99 )
          goto LABEL_114;
        goto LABEL_113;
      }
    }
    v55 = v93;
    if ( v93 )
    {
      if ( v49 )
      {
        v78 = -1LL;
        do
          ++v78;
        while ( *((_WORD *)v49 + v78) );
        v79 = v78 + 1;
        v102 = v79;
        v100 = 0;
        v80 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))v93->lpVtbl->Write)(
                v93,
                &v102,
                8LL,
                &v100);
        v48 = v80;
        if ( v80 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)(unsigned int)v80,
            (int)v84);
          v64 = 76LL;
          goto LABEL_109;
        }
        v81 = 2LL * (unsigned int)v79;
        if ( v81 > 0xFFFFFFFF )
        {
          v48 = -2147024362;
          v64 = 79LL;
          goto LABEL_109;
        }
        v101 = 0;
        v82 = ((__int64 (__fastcall *)(struct IStream *, void *, unsigned __int64, int *))v55->lpVtbl->Write)(
                v55,
                v49,
                v81,
                &v101);
        v48 = v82;
        if ( v82 < 0 )
        {
          v65 = (unsigned int)v82;
          v64 = 82LL;
          goto LABEL_110;
        }
      }
      else
      {
        v83 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, v93, 0LL);
        v48 = v83;
        if ( v83 < 0 )
        {
          v65 = (unsigned int)v83;
          v64 = 71LL;
LABEL_110:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v64,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)v65,
            (int)v84);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x85,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
            (const char *)(unsigned int)v48,
            v87);
          if ( v49 )
            CoTaskMemFree(v49);
          v50 = v99;
          if ( !v99 )
            goto LABEL_114;
LABEL_113:
          CoTaskMemFree(v50);
LABEL_114:
          if ( v33 )
            CoTaskMemFree(v33);
          return (unsigned int)v48;
        }
      }
    }
    if ( a3 && v33 )
    {
      v56 = 64000LL;
      v57 = a3;
      do
      {
        if ( !*v57 )
          break;
        ++v57;
        --v56;
      }
      while ( v56 );
      v58 = 64000 - v56;
      v10 = 0LL;
      if ( !v56 )
        v58 = 0LL;
      v59 = -2147024809;
      if ( v56 )
      {
        v66 = 64000 - v58;
        v67 = &a3[v58];
        if ( v58 != 64000 )
        {
          v68 = 2147483646LL;
          v69 = (char *)v33 - (char *)v67;
          do
          {
            if ( !v68 )
              break;
            v70 = *(unsigned __int16 *)((char *)v67 + v69);
            if ( !v70 )
              break;
            *v67++ = v70;
            --v68;
            --v66;
          }
          while ( v66 );
        }
        v71 = v67 - 1;
        if ( v66 )
          v71 = v67;
        *v71 = 0;
        v59 = -2147024774;
        if ( v66 )
          v59 = 0;
      }
      v48 = 0;
      if ( v59 != -2147024774 )
        v48 = v59;
      if ( v48 < 0 )
      {
        v64 = 88LL;
        goto LABEL_109;
      }
      v60 = 64000LL;
      v61 = a3;
      do
      {
        if ( !*v61 )
          break;
        ++v61;
        --v60;
      }
      while ( v60 );
      v62 = 64000 - v60;
      if ( !v60 )
        v62 = 0LL;
      v63 = -2147024809;
      if ( v60 )
      {
        v72 = 64000 - v62;
        v73 = &a3[v62];
        if ( v62 != 64000 )
        {
          v74 = 2147483646LL;
          v75 = (char *)((char *)L"\r\n" - (char *)v73);
          do
          {
            if ( !v74 )
              break;
            v76 = *(_WORD *)&v75[(_QWORD)v73];
            if ( !v76 )
              break;
            *v73++ = v76;
            --v74;
            --v72;
          }
          while ( v72 );
        }
        v77 = v73 - 1;
        if ( v72 )
          v77 = v73;
        *v77 = 0;
        v63 = -2147024774;
        if ( v72 )
          v63 = 0;
      }
      v48 = 0;
      if ( v63 != -2147024774 )
        v48 = v63;
      if ( v48 < 0 )
      {
        v64 = 89LL;
LABEL_109:
        v65 = (unsigned int)v48;
        goto LABEL_110;
      }
    }
    else
    {
      v10 = 0LL;
    }
    if ( v49 )
      CoTaskMemFree(v49);
    if ( v99 )
      CoTaskMemFree(v99);
    if ( v33 )
      CoTaskMemFree(v33);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL,
    (int)v84);
  if ( v99 )
    CoTaskMemFree(v99);
  return 2147942414LL;
}
