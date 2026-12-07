/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbx
  int v7; // ebp
  const WCHAR *v8; // r14
  __int16 v9; // r15
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  _WORD *v13; // rbx
  LPWSTR ExtensionW; // rax
  const wchar_t *v15; // r9
  int v16; // eax
  const char *v17; // r9
  __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  const char *v20; // r9
  unsigned __int16 *v21; // r14
  int v22; // eax
  void *v23; // xmm0_8
  int v24; // eax
  int v25; // ebx
  __int64 v26; // rcx
  unsigned __int16 *v27; // rax
  __int64 v28; // r8
  int v29; // r10d
  int v30; // eax
  __int64 v31; // r11
  __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  __int64 v34; // rax
  __int64 v36; // rdx
  unsigned __int16 *v37; // rcx
  __int64 v38; // rax
  char *v39; // r9
  unsigned __int16 v40; // r8
  unsigned __int16 *v41; // rax
  __int64 v42; // rdi
  unsigned __int16 *v43; // rcx
  char *v44; // rdx
  unsigned __int16 v45; // ax
  unsigned __int16 *v46; // rax
  int v47; // eax
  unsigned int v48; // ebx
  int v49; // eax
  int v50; // eax
  LPVOID pv; // [rsp+30h] [rbp-458h] BYREF
  int v52; // [rsp+38h] [rbp-450h] BYREF
  unsigned __int16 v53[256]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v54[256]; // [rsp+240h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  v6 = *((_QWORD *)this + 5);
  v7 = *((_DWORD *)this + 8);
  v8 = (const WCHAR *)*((_QWORD *)this + 3);
  v9 = 0;
  v10 = -1LL;
  while ( 1 )
  {
    if ( v9 >= *(__int16 *)(v6 + 24) )
    {
      return 2147942487LL;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 40) + 4LL * v9) == v7
      && CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v6 + 32) + 8LL * v9), -1, v8, -1, 1) == 2 )
    {
      break;
    }
    ++v9;
  }
  if ( v9 == -1 )
  {
    return 2147942487LL;
  }
  v11 = StringCchPrintfW(v53, 256LL, L"        Icon: Lookup index: %d -> %s", (unsigned int)v9, L"%s");
  v12 = 0;
  if ( v11 != -2147024774 )
  {
    v12 = v11;
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      10LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  v13 = 0LL;
  pv = 0LL;
  if ( (*((_BYTE *)this + 32) & 2) != 0 )
  {
    v15 = L"folder";
  }
  else
  {
    ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 3));
    v15 = L"no_ext";
    if ( *ExtensionW )
    {
      v15 = ExtensionW;
    }
  }
  v16 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          (char *)&pv,
          L"\"%zu_%ls\"",
          v9 + 1LL,
          v15);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      373LL,
      (__int64)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v16);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v13 = pv;
  }
  do
  {
    ++v10;
  }
  while ( v13[v10] );
  v18 = v10 + 32;
  if ( v18 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v17);
  }
  v19 = (unsigned __int16 *)CoTaskMemAlloc(2 * v18 + 2);
  v21 = v19;
  if ( v19 )
  {
    *v19 = 0;
    v19[v18] = 0;
    v22 = StringCchPrintfW(v19, v18, L"(%3.3f,%3.3f) parsingName: %s", *((float *)this + 2), *((float *)this + 3), v13);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        101LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v22);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      96LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v20);
  }
  if ( v13 )
  {
    CoTaskMemFree(v13);
  }
  v23 = (void *)*((_QWORD *)this + 1);
  pv = v23;
  if ( a2 )
  {
    v52 = 0;
    v49 = ((__int64 (__fastcall *)(struct IStream *, LPVOID *, __int64, int *))a2->lpVtbl->Write)(a2, &pv, 8LL, &v52);
    v25 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        17LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v49);
      goto LABEL_48;
    }
    v23 = pv;
  }
  if ( !a3 )
  {
LABEL_81:
    v25 = 0;
    goto LABEL_48;
  }
  if ( v21 )
  {
    v24 = StringCchPrintfW(v54, 256LL, v53, v21);
    v25 = v24;
    if ( v24 != -2147024774 && v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v24);
      goto LABEL_49;
    }
  }
  else
  {
    v50 = StringCchPrintfW(v54, 256LL, v53, v23);
    v25 = 0;
    if ( v50 != -2147024774 )
    {
      v25 = v50;
    }
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v25);
      goto LABEL_51;
    }
  }
  v26 = 64000LL;
  v27 = a3;
  do
  {
    if ( !*v27 )
    {
      break;
    }
    ++v27;
    --v26;
  }
  while ( v26 );
  v28 = 64000 - v26;
  if ( !v26 )
  {
    v28 = 0LL;
  }
  v29 = -2147024809;
  v30 = -2147024809;
  if ( v26 )
  {
    v30 = 0;
  }
  v31 = 2147483646LL;
  if ( v26 )
  {
    v36 = 64000 - v28;
    v37 = &a3[v28];
    if ( v28 != 64000 )
    {
      v38 = 2147483646LL;
      v39 = (char *)((char *)v54 - (char *)v37);
      do
      {
        if ( !v38 )
        {
          break;
        }
        v40 = *(unsigned __int16 *)((char *)v37 + (_QWORD)v39);
        if ( !v40 )
        {
          break;
        }
        *v37++ = v40;
        --v38;
        --v36;
      }
      while ( v36 );
    }
    v41 = v37 - 1;
    if ( v36 )
    {
      v41 = v37;
    }
    *v41 = 0;
    v30 = -2147024774;
    if ( v36 )
    {
      v30 = 0;
    }
  }
  v25 = 0;
  if ( v30 != -2147024774 )
  {
    v25 = v30;
  }
  if ( v25 >= 0 )
  {
    v32 = 64000LL;
    v33 = a3;
    do
    {
      if ( !*v33 )
      {
        break;
      }
      ++v33;
      --v32;
    }
    while ( v32 );
    v34 = 64000 - v32;
    if ( v32 )
    {
      v29 = 0;
    }
    else
    {
      v34 = 0LL;
    }
    if ( v32 )
    {
      v42 = 64000 - v34;
      v43 = &a3[v34];
      if ( 64000 != v34 )
      {
        v44 = (char *)((char *)L"\r\n" - (char *)v43);
        do
        {
          if ( !v31 )
          {
            break;
          }
          v45 = *(unsigned __int16 *)((char *)v43 + (_QWORD)v44);
          if ( !v45 )
          {
            break;
          }
          *v43++ = v45;
          --v31;
          --v42;
        }
        while ( v42 );
      }
      v46 = v43 - 1;
      if ( v42 )
      {
        v46 = v43;
      }
      *v46 = 0;
      v29 = -2147024774;
      if ( v42 )
      {
        v29 = 0;
      }
    }
    v25 = 0;
    if ( v29 != -2147024774 )
    {
      v25 = v29;
    }
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v25);
      goto LABEL_48;
    }
    goto LABEL_81;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    49LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v25);
LABEL_48:
  if ( v21 )
  {
LABEL_49:
    CoTaskMemFree(v21);
  }
  if ( v25 < 0 )
  {
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      13LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v25);
    return (unsigned int)v25;
  }
  LOWORD(v52) = v9;
  if ( !a2 )
  {
    return 0LL;
  }
  LODWORD(pv) = 0;
  v47 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, LPVOID *))a2->lpVtbl->Write)(a2, &v52, 2LL, &pv);
  v48 = v47;
  if ( v47 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    17LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v47);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    15LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)v48);
  return v48;
}
