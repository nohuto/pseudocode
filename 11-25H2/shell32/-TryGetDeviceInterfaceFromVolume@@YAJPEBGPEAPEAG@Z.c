/*
 * XREFs of ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x18008475C
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x180084620 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall TryGetDeviceInterfaceFromVolume(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  WCHAR *v3; // rax
  WCHAR *v4; // rdi
  WCHAR *i; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  WCHAR *v8; // r14
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // r14
  SIZE_T v12; // r13
  char *v13; // rax
  char *v14; // r15
  size_t v15; // r14
  void *v16; // rax
  HRESULT v17; // eax
  __int64 v18; // rax
  const char *v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int16 *v22; // rax
  void *v23; // [rsp+30h] [rbp-69h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-61h]
  unsigned __int16 **v25; // [rsp+40h] [rbp-59h]
  ULONG pulLen[2]; // [rsp+48h] [rbp-51h] BYREF
  WCHAR szVolumeName[56]; // [rsp+50h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v25 = a2;
  lpString1 = a1;
  *a2 = 0LL;
  pulLen[0] = 0;
  if ( CM_Get_Device_Interface_List_SizeW(pulLen, &GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x811,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v3 = (WCHAR *)CoTaskMemAlloc(2LL * pulLen[0]);
  v4 = v3;
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x814,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0LL, v3, pulLen[0], 1u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81B,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
      (const char *)0x80004005LL);
    CoTaskMemFree(v4);
    return 2147500037LL;
  }
  for ( i = v4; ; i += v20 + 1 )
  {
    if ( !*i )
      goto LABEL_40;
    szVolumeName[0] = 0;
    v6 = -1LL;
    do
      ++v6;
    while ( i[v6] );
    v7 = v6 + 1;
    v8 = i;
    if ( v7 >= 0x7FFFFFFF )
    {
      v9 = 0x7FFFFFFFLL;
    }
    else
    {
      v9 = v7;
      if ( !v7 )
        goto LABEL_14;
    }
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v9;
    }
    while ( v9 );
LABEL_14:
    v10 = v7;
    v11 = v8 - i;
    if ( v7 == -1LL )
      v10 = v11;
    v23 = (void *)v10;
    v12 = 2 * v10 + 2;
    v13 = (char *)CoTaskMemAlloc(v12);
    v14 = v13;
    if ( !v13 )
    {
      v23 = 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7FA,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_26;
    }
    v15 = 2 * v11;
    if ( v15 )
    {
      if ( v12 < v15 )
      {
        memset_0(v13, 0, v12);
        *(_DWORD *)_o__errno(v21) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v13, i, v15);
      }
    }
    v16 = v23;
    v23 = v14;
    *(_WORD *)&v14[v15] = 0;
    *(_WORD *)&v14[2 * (_QWORD)v16] = 0;
    v17 = PathCchAddBackslash((PWSTR)v14, v7 + 1);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7FB,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
        (const char *)(unsigned int)v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
      goto LABEL_26;
    }
    if ( GetVolumeNameForVolumeMountPointW((LPCWSTR)v14, szVolumeName, 0x32u) )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( szVolumeName[v18] );
      if ( v18 && *((_WORD *)&pulLen[1] + v18 + 1) == 92 )
        *((_WORD *)&pulLen[1] + v18 + 1) = 0;
    }
    CoTaskMemFree(v14);
    if ( CompareStringOrdinal(lpString1, -1, szVolumeName, -1, 1) == 2 )
      break;
LABEL_26:
    v20 = -1LL;
    do
      ++v20;
    while ( i[v20] );
  }
  wil::make_cotaskmem_string_nothrow((wil *)&v23, i, 0xFFFFFFFFFFFFFFFFuLL, v19);
  v22 = (unsigned __int16 *)v23;
  if ( v23 )
  {
    v23 = 0LL;
    *v25 = v22;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
LABEL_40:
    CoTaskMemFree(v4);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x824,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
    (const char *)0x8007000ELL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
  CoTaskMemFree(v4);
  return 2147942414LL;
}
