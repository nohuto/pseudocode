/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetShellNewInfoFromStateRepository(struct NewMenuEntry *a1, struct NEWOBJECTINFO *a2, bool *a3)
{
  int v6; // esi
  __int64 v7; // rdx
  char *v9; // r8
  int v10; // r10d
  __int64 v11; // r10
  const WCHAR *v12; // r14
  _WORD *v13; // rax
  int v14; // r14d
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r10
  int ItemTypeTextForNewFile; // eax
  __int64 v19; // rdx
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE Src[3536]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v22; // [rsp+E00h] [rbp+D00h] BYREF
  __int64 v23; // [rsp+E08h] [rbp+D08h]
  __int64 v24; // [rsp+E10h] [rbp+D10h]
  wil::details::in1diag3 *retaddr; // [rsp+E58h] [rbp+D58h]

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  *a3 = 0;
  if ( !(unsigned int)_IsPermittedNewMenuExtension(*(LPCWSTR *)a1) )
  {
    return 0LL;
  }
  v6 = StringCchCopyW((char *)a2 + 3016, 255LL, *(char **)a1);
  if ( v6 < 0 )
  {
    v7 = 370LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = (char *)*((_QWORD *)a1 + 4);
  if ( v9 )
  {
    v6 = StringCchCopyW((char *)a2 + 1976, 260LL, v9);
    if ( v6 < 0 )
    {
      v7 = (unsigned int)(v10 + 115);
      goto LABEL_4;
    }
    v6 = StringCchCopyW((char *)a2 + 1188, 130LL, *((char **)a1 + 5));
    if ( v6 < 0 )
    {
      v7 = 376LL;
      goto LABEL_4;
    }
    v6 = StringCchCopyW((char *)a2 + 1448, v11, *((char **)a1 + 6));
    if ( v6 < 0 )
    {
      v7 = 377LL;
      goto LABEL_4;
    }
    *((_DWORD *)a2 + 492) = *((_DWORD *)a1 + 14);
    *((_DWORD *)a2 + 493) = *((_DWORD *)a1 + 15);
    v12 = (const WCHAR *)((char *)a2 + 2496);
  }
  else
  {
    v12 = (const WCHAR *)((char *)a2 + 2496);
    v6 = StringCchCopyW((char *)a2 + 2496, 260LL, *((char **)a1 + 2));
    if ( v6 < 0 )
    {
      v7 = 388LL;
      goto LABEL_4;
    }
    v6 = StringCchCopyW((char *)a2 + 1188, 130LL, *((char **)a1 + 8));
    if ( v6 < 0 )
    {
      v7 = 389LL;
      goto LABEL_4;
    }
    v6 = StringCchCopyW((char *)a2 + 1448, v17, *((char **)a1 + 3));
    if ( v6 < 0 )
    {
      v7 = 390LL;
      goto LABEL_4;
    }
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v13 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( v13 && *v13 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v14 = TryDisplayNameAsResource(a1, &v22);
    if ( v14 >= 0 )
    {
      if ( !v22 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v22,
                *((_QWORD *)a1 + 1),
                0xFFFFFFFFFFFFFFFFuLL);
        v14 = v15;
        if ( v15 < 0 )
        {
          v16 = 405LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_35;
        }
      }
      goto LABEL_32;
    }
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
    return (unsigned int)v14;
  }
  if ( *((_QWORD *)a1 + 4) )
  {
    pszPath[0] = 0LL;
    ItemTypeTextForNewFile = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                               (char *)pszPath,
                               L"foo%s",
                               *(_QWORD *)a1);
    v14 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v19 = 418LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ItemTypeTextForNewFile);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPath);
      goto LABEL_35;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
    v23 = -1LL;
    v24 = -1LL;
    ItemTypeTextForNewFile = GetItemTypeTextForNewFile(pszPath[0], &v22);
    v14 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v19 = 419LL;
      goto LABEL_28;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPath);
  }
  else if ( v12 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v15 = GetItemTypeTextForNewFile(v12, &v22);
    v14 = v15;
    if ( v15 < 0 )
    {
      v16 = 423LL;
      goto LABEL_34;
    }
  }
LABEL_32:
  v15 = StringCchCopyW((char *)a2 + 20, 64LL, (char *)v22);
  v14 = v15;
  if ( v15 < 0 )
  {
    v16 = 426LL;
    goto LABEL_34;
  }
  *a3 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
  return 0LL;
}
