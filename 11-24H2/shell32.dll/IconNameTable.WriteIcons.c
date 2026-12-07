/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  const char *v39; // r9
  int v40; // esi
  bool v41; // si
  void *v42; // r15
  int v43; // edx
  __int64 v44; // rax
  __int64 v45; // r10
  int v46; // ecx
  int v47; // eax
  int v48; // eax
  int v49; // esi
  void *v50; // rbx
  void *v51; // rcx
  DWORD LastError; // ebx
  wil *cotaskmem_string_nothrow; // rax
  int v54; // eax
  unsigned int v55; // ebx
  __int64 *v56; // r12
  __int64 v57; // rcx
  unsigned __int16 *v58; // rax
  __int64 v59; // rdx
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int16 *v62; // rax
  __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rdx
  unsigned __int64 v66; // r9
  __int64 v67; // r8
  unsigned __int16 *v68; // rcx
  __int64 v69; // rdx
  signed __int64 v70; // r9
  unsigned __int16 v71; // ax
  unsigned __int16 *v72; // rax
  __int64 v73; // r8
  unsigned __int16 *v74; // rcx
  __int64 v75; // rdx
  char *v76; // r9
  unsigned __int16 v77; // ax
  unsigned __int16 *v78; // rax
  __int64 v79; // r14
  __int64 v80; // r14
  int v81; // eax
  unsigned __int64 v82; // r8
  int v83; // eax
  int v84; // eax
  int v85[2]; // [rsp+20h] [rbp-E0h]
  __int64 v86; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v87; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v88; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v89; // [rsp+40h] [rbp-C0h] BYREF
  IconNameTable *v90; // [rsp+48h] [rbp-B8h]
  __int64 *v91; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v92; // [rsp+58h] [rbp-A8h]
  LPVOID *v93; // [rsp+60h] [rbp-A0h]
  __int64 v94; // [rsp+68h] [rbp-98h]
  char v95; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v97; // [rsp+80h] [rbp-80h] BYREF
  int v98; // [rsp+88h] [rbp-78h] BYREF
  int v99; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v100; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v101[256]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v91 = (__int64 *)a2;
  v4 = (IconNameTable *)this;
  v90 = (IconNameTable *)this;
  pv = this[2];
  if ( a2 )
  {
    v98 = 0;
    v25 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, int *))a2->lpVtbl->Write)(a2, &pv, 8LL, &v98);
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
    v5 = StringCchPrintfW(v101, 256LL, L"    Icon Lookup Table Count: %d");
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
      {
        break;
      }
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = 64000 - v7;
    v10 = 0LL;
    if ( !v7 )
    {
      v9 = 0LL;
    }
    v11 = -2147024809;
    if ( v7 )
    {
      v26 = 64000 - v9;
      v27 = &a3[v9];
      if ( v9 != 64000 )
      {
        v28 = 2147483646LL;
        v29 = (char *)((char *)v101 - (char *)v27);
        do
        {
          if ( !v28 )
          {
            break;
          }
          v30 = *(unsigned __int16 *)((char *)v27 + (_QWORD)v29);
          if ( !v30 )
          {
            break;
          }
          *v27++ = v30;
          --v28;
          --v26;
        }
        while ( v26 );
      }
      v31 = v27 - 1;
      if ( v26 )
      {
        v31 = v27;
      }
      *v31 = 0;
      v11 = -2147024774;
      if ( v26 )
      {
        v11 = 0;
      }
    }
    v6 = 0;
    if ( v11 != -2147024774 )
    {
      v6 = v11;
    }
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
      {
        break;
      }
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = 64000 - v12;
    if ( !v12 )
    {
      v14 = 0LL;
    }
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
          {
            break;
          }
          v23 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v22);
          if ( !v23 )
          {
            break;
          }
          *v20++ = v23;
          --v21;
          --v19;
        }
        while ( v19 );
      }
      v24 = v20 - 1;
      if ( v19 )
      {
        v24 = v20;
      }
      *v24 = 0;
      v15 = -2147024774;
      if ( v19 )
      {
        v15 = 0;
      }
    }
    v6 = 0;
    if ( v15 != -2147024774 )
    {
      v6 = v15;
    }
    if ( v6 < 0 )
    {
      v16 = 50LL;
LABEL_23:
      v17 = (unsigned int)v6;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v17);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  else
  {
    v10 = 0LL;
  }
  for ( i = 0LL; ; i = v92 )
  {
    if ( i >= *((_QWORD *)v4 + 2) )
    {
      return 0LL;
    }
    v33 = 0LL;
    v87 = 0LL;
    v97 = 0LL;
    v93 = &v97;
    v95 = 1;
    v34 = *(_DWORD *)(*((_QWORD *)v4 + 4) + 4 * i);
    v35 = *((_QWORD *)v4 + 3);
    v94 = 0LL;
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
      {
        v37 = ExtensionW;
      }
    }
    v92 = i + 1;
    v38 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (char *)&pv,
            L"\"%zu_%ls\"",
            i + 1,
            v37);
    v40 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        373LL,
        (__int64)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v38);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v10 = pv;
      v40 = 0;
    }
    v41 = v40 >= 0;
    v42 = v97;
    if ( v97 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v42);
      SetLastError(LastError);
    }
    v97 = v10;
    if ( !v41 )
    {
      goto LABEL_58;
    }
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow((wil *)&v89, 0LL, 0x104uLL, v39);
    if ( &v87 != (unsigned __int16 **)cotaskmem_string_nothrow )
    {
      v33 = *(unsigned __int16 **)cotaskmem_string_nothrow;
      v87 = *(unsigned __int16 **)cotaskmem_string_nothrow;
      *(_QWORD *)cotaskmem_string_nothrow = 0LL;
    }
    if ( v89 )
    {
      CoTaskMemFree(v89);
    }
    if ( !v33 )
    {
      break;
    }
    v54 = StringCchPrintfW(v33, 260LL, L"      %03d: \"%ls\"", (unsigned int)i, v97);
    v55 = v54;
    if ( v54 != -2147024774 && v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        127LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v54);
      if ( v97 )
      {
        CoTaskMemFree(v97);
      }
      CoTaskMemFree(v33);
      return v55;
    }
LABEL_58:
    pv = 0LL;
    v4 = v90;
    v43 = *(_DWORD *)(*((_QWORD *)v90 + 4) + 4 * i);
    v44 = *((_QWORD *)v90 + 3);
    v45 = *(_QWORD *)(v44 + 8 * i);
    if ( (v43 & 1) != 0 )
    {
      v46 = 124;
      if ( (v43 & 4) == 0 )
      {
        v46 = 32;
      }
      v47 = 92;
      if ( (v43 & 2) == 0 )
      {
        v47 = 32;
      }
      LODWORD(v86) = v46;
      v85[0] = v47;
      v48 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (char *)&pv,
              L"%ls%c%c%c",
              v45,
              62LL,
              *(_QWORD *)v85,
              v86,
              v87);
      v49 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          102LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v48);
        v50 = pv;
        goto LABEL_65;
      }
      v50 = pv;
    }
    else
    {
      wil::make_cotaskmem_string_nothrow(
        (wil *)&v88,
        *(const unsigned __int16 **)(v44 + 8 * i),
        0xFFFFFFFFFFFFFFFFuLL,
        v39);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        &v88);
      if ( v88 )
      {
        CoTaskMemFree(v88);
      }
      v50 = pv;
      if ( !pv )
      {
        v49 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          107LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL);
LABEL_65:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v49);
        if ( v50 )
        {
          CoTaskMemFree(v50);
        }
        v51 = v97;
        if ( !v97 )
        {
          goto LABEL_114;
        }
        goto LABEL_113;
      }
    }
    v56 = v91;
    if ( v91 )
    {
      if ( v50 )
      {
        v79 = -1LL;
        do
        {
          ++v79;
        }
        while ( *((_WORD *)v50 + v79) );
        v80 = v79 + 1;
        v100 = v80;
        v98 = 0;
        v81 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(*v91 + 32))(v91, &v100, 8LL, &v98);
        v49 = v81;
        if ( v81 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            17LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)(unsigned int)v81);
          v65 = 76LL;
          goto LABEL_109;
        }
        v82 = 2LL * (unsigned int)v80;
        if ( v82 > 0xFFFFFFFF )
        {
          v49 = -2147024362;
          v65 = 79LL;
          goto LABEL_109;
        }
        v99 = 0;
        v83 = (*(__int64 (__fastcall **)(__int64 *, void *, unsigned __int64, int *))(*v56 + 32))(v56, v50, v82, &v99);
        v49 = v83;
        if ( v83 < 0 )
        {
          v66 = (unsigned int)v83;
          v65 = 82LL;
          goto LABEL_110;
        }
      }
      else
      {
        v84 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, v91, 0LL);
        v49 = v84;
        if ( v84 < 0 )
        {
          v66 = (unsigned int)v84;
          v65 = 71LL;
LABEL_110:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v65,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)v66);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            133LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
            (const char *)(unsigned int)v49);
          if ( v50 )
          {
            CoTaskMemFree(v50);
          }
          v51 = v97;
          if ( !v97 )
          {
            goto LABEL_114;
          }
LABEL_113:
          CoTaskMemFree(v51);
LABEL_114:
          if ( v33 )
          {
            CoTaskMemFree(v33);
          }
          return (unsigned int)v49;
        }
      }
    }
    if ( a3 && v33 )
    {
      v57 = 64000LL;
      v58 = a3;
      do
      {
        if ( !*v58 )
        {
          break;
        }
        ++v58;
        --v57;
      }
      while ( v57 );
      v59 = 64000 - v57;
      v10 = 0LL;
      if ( !v57 )
      {
        v59 = 0LL;
      }
      v60 = -2147024809;
      if ( v57 )
      {
        v67 = 64000 - v59;
        v68 = &a3[v59];
        if ( v59 != 64000 )
        {
          v69 = 2147483646LL;
          v70 = (char *)v33 - (char *)v68;
          do
          {
            if ( !v69 )
            {
              break;
            }
            v71 = *(unsigned __int16 *)((char *)v68 + v70);
            if ( !v71 )
            {
              break;
            }
            *v68++ = v71;
            --v69;
            --v67;
          }
          while ( v67 );
        }
        v72 = v68 - 1;
        if ( v67 )
        {
          v72 = v68;
        }
        *v72 = 0;
        v60 = -2147024774;
        if ( v67 )
        {
          v60 = 0;
        }
      }
      v49 = 0;
      if ( v60 != -2147024774 )
      {
        v49 = v60;
      }
      if ( v49 < 0 )
      {
        v65 = 88LL;
        goto LABEL_109;
      }
      v61 = 64000LL;
      v62 = a3;
      do
      {
        if ( !*v62 )
        {
          break;
        }
        ++v62;
        --v61;
      }
      while ( v61 );
      v63 = 64000 - v61;
      if ( !v61 )
      {
        v63 = 0LL;
      }
      v64 = -2147024809;
      if ( v61 )
      {
        v73 = 64000 - v63;
        v74 = &a3[v63];
        if ( v63 != 64000 )
        {
          v75 = 2147483646LL;
          v76 = (char *)((char *)L"\r\n" - (char *)v74);
          do
          {
            if ( !v75 )
            {
              break;
            }
            v77 = *(_WORD *)&v76[(_QWORD)v74];
            if ( !v77 )
            {
              break;
            }
            *v74++ = v77;
            --v75;
            --v73;
          }
          while ( v73 );
        }
        v78 = v74 - 1;
        if ( v73 )
        {
          v78 = v74;
        }
        *v78 = 0;
        v64 = -2147024774;
        if ( v73 )
        {
          v64 = 0;
        }
      }
      v49 = 0;
      if ( v64 != -2147024774 )
      {
        v49 = v64;
      }
      if ( v49 < 0 )
      {
        v65 = 89LL;
LABEL_109:
        v66 = (unsigned int)v49;
        goto LABEL_110;
      }
    }
    else
    {
      v10 = 0LL;
    }
    if ( v50 )
    {
      CoTaskMemFree(v50);
    }
    if ( v97 )
    {
      CoTaskMemFree(v97);
    }
    if ( v33 )
    {
      CoTaskMemFree(v33);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    124LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL);
  if ( v97 )
  {
    CoTaskMemFree(v97);
  }
  return 2147942414LL;
}
