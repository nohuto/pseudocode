/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801975DC
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180185AB0 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x180196420 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180071288 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800CBA50 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800FFB60 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18010F428 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112C64 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     UrlEncode @ 0x180373B30 (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  const wchar_t *v3; // rdx
  int v4; // eax
  size_t v5; // rax
  POINTER_DEVICE_INFO *v6; // rax
  POINTER_DEVICE_INFO *v7; // rbx
  UINT32 i; // edx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  UINT32 deviceCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  char *v12; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v15; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  unsigned __int64 v18; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v19[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v20[3]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v21[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v24; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v25; // [rsp+22Eh] [rbp+126h]

  *a1 = 0LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset(&SystemInfo, 0, sizeof(SystemInfo));
    GetSystemInfo(&SystemInfo);
    memset(v21, 0, sizeof(v21));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v3 = L"arm";
      }
      else
      {
        v3 = (const wchar_t *)&pszDefault;
        if ( SystemInfo.wProcessorArchitecture == 9 )
          v3 = L"x64";
      }
    }
    else
    {
      v3 = L"x86";
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v21,
              (__int64)v3,
              0xFFFFFFFFFFFFFFFFuLL);
    if ( Error < 0 )
      goto LABEL_51;
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v15,
              L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v24,
              v25,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v21[0]);
    if ( Error < 0 )
    {
LABEL_50:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
LABEL_51:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      return (unsigned int)Error;
    }
    memset(v20, 0, sizeof(v20));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v20,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (__int64)L"SystemManufacturer") < 0 )
      goto LABEL_16;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    Error = UrlEncode(v20[0], &v12);
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v15, v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    if ( Error >= 0 )
LABEL_16:
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v15,
                (char *)L";",
                1uLL);
    memset(v19, 0, sizeof(v19));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)v19,
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  (__int64)L"SystemProductName") < 0 )
        goto LABEL_22;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      Error = UrlEncode(v19[0], &v12);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v15, v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      if ( Error >= 0 )
      {
LABEL_22:
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v15,
                  (char *)L";",
                  1uLL);
        if ( Error >= 0 )
        {
          v4 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    &v15,
                    (char *)off_180403940[v4]);
          if ( Error >= 0 )
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v15,
                      (char *)L";",
                      1uLL);
        }
      }
    }
    v18 = 0LL;
    if ( Error < 0 )
      goto LABEL_49;
    if ( (int)GetAppModelVersion(&v18) >= 0 )
    {
      v12 = 0LL;
      LODWORD(v10) = WORD1(v18);
      v13 = 0LL;
      v14 = 0LL;
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v12,
                L"%hu.%hu.%hu",
                HIWORD(v18),
                WORD2(v18),
                v10);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v15, v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      if ( Error < 0 )
        goto LABEL_49;
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v15,
              (char *)L";",
              1uLL);
    if ( Error < 0 )
      goto LABEL_49;
    deviceCount[0] = 0;
    if ( !GetPointerDevices(deviceCount, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_49;
    }
    if ( !deviceCount[0] )
      goto LABEL_47;
    v5 = 1080LL * deviceCount[0];
    if ( !is_mul_ok(deviceCount[0], 0x438uLL) )
      v5 = -1LL;
    v6 = (POINTER_DEVICE_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerDevices(deviceCount, v6) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_46;
      }
      for ( i = 0; i < deviceCount[0]; ++i )
      {
        if ( v7[i].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
        {
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                    &v15,
                    L"%s;",
                    L"Touch");
          break;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
LABEL_46:
    operator delete(v7);
    if ( Error >= 0 )
    {
LABEL_47:
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v15,
                (char *)L")",
                1uLL);
      if ( Error >= 0 )
      {
        *a1 = v15;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
      }
    }
LABEL_49:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    goto LABEL_50;
  }
  return (unsigned int)Error;
}
