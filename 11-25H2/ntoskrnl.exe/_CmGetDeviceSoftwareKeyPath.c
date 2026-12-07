/*
 * XREFs of _CmGetDeviceSoftwareKeyPath
 * Callers:
 *     _CmGetDeviceRegKeyPath
 *     _CmOpenDeviceRegKeyWorker
 * Callees:
 *     __security_check_cookie
 *     _CmCreateOrdinalInstanceKey
 *     _CmGetDeviceRegProp
 *     _CmOpenCommonClassRegKey
 *     _CmSetDeviceRegProp
 *     _PnpCtxRegDeleteKey
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlInitUnicodeStringEx
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceSoftwareKeyPath(
        __int64 a1,
        WCHAR *a2,
        __int16 a3,
        int a4,
        char a5,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        _DWORD *a8)
{
  int DeviceRegProp; // ebx
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  size_t v27; // rcx
  int v28; // eax
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned int dwFlags; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE v36; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  WCHAR v39[12]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[48]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v41[40]; // [rsp+100h] [rbp+0h] BYREF

  if ( *(_BYTE *)(a1 + 4) )
  {
    if ( (a3 & 0x200) != 0 )
    {
      if ( !a4 )
      {
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( a2[v20] );
        v22 = v20 + 100;
        if ( v22 > 0xFFFFFFFF )
        {
          return (unsigned int)-1073741675;
        }
        if ( a8 )
        {
          *a8 = v22;
        }
        if ( (unsigned int)v22 <= (unsigned int)cchDest )
        {
          return (unsigned int)RtlStringCchPrintfExW(
                                 pszDest,
                                 (unsigned int)cchDest,
                                 0LL,
                                 0LL,
                                 0x800u,
                                 L"%s\\%s\\%s\\%s",
                                 L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                                 L"System\\CurrentControlSet\\Enum",
                                 a2,
                                 L"Driver Parameters");
        }
        return (unsigned int)-1073741789;
      }
      if ( a4 != -1 )
      {
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( a2[v23] );
        v24 = v23 + 97;
        if ( v24 > 0xFFFFFFFF )
        {
          return (unsigned int)-1073741675;
        }
        if ( a8 )
        {
          *a8 = v24;
        }
        if ( (unsigned int)v24 <= (unsigned int)cchDest )
        {
          return (unsigned int)RtlStringCchPrintfExW(
                                 pszDest,
                                 (unsigned int)cchDest,
                                 0LL,
                                 0LL,
                                 0x800u,
                                 L"%s\\%04u\\%s\\%s\\%s",
                                 L"System\\CurrentControlSet\\Hardware Profiles",
                                 a4,
                                 L"System\\CurrentControlSet\\Enum",
                                 a2,
                                 L"Driver Parameters");
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1073741811;
    }
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( a2[v25] );
    v26 = v25 + 49;
    if ( (a3 & 0x100) != 0 )
    {
      if ( v26 <= 0xFFFFFFFF )
      {
        if ( a8 )
        {
          *a8 = v26;
        }
        v27 = (unsigned int)cchDest;
        if ( (unsigned int)v26 > (unsigned int)cchDest )
        {
          return (unsigned int)-1073741789;
        }
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               v27,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%s\\%s",
                               L"System\\CurrentControlSet\\Enum",
                               a2,
                               L"Driver Parameters");
      }
    }
    else if ( v26 <= 0xFFFFFFFF )
    {
      if ( a8 )
      {
        *a8 = v26;
      }
      v27 = (unsigned int)cchDest;
      if ( (unsigned int)v26 > (unsigned int)cchDest )
      {
        return (unsigned int)-1073741789;
      }
      return (unsigned int)RtlStringCchPrintfExW(
                             pszDest,
                             v27,
                             0LL,
                             0LL,
                             0x800u,
                             L"%s\\%s\\%s",
                             L"System\\CurrentControlSet\\Enum",
                             a2,
                             L"Driver Parameters");
    }
    return (unsigned int)-1073741675;
  }
  v34 = 88;
  v36 = 0LL;
  Handle = 0LL;
  v35 = 0;
  DestinationString = 0LL;
  DeviceRegProp = CmGetDeviceRegProp(a1, (_DWORD)a2, 0, 10, (__int64)&v35, (__int64)SourceString, (__int64)&v34, 0);
  if ( DeviceRegProp == -1073741275 )
  {
    if ( a5 == 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 240), 1u);
      v34 = 88;
      v35 = 0;
      DeviceRegProp = CmGetDeviceRegProp(a1, (_DWORD)a2, 0, 10, (__int64)&v35, (__int64)SourceString, (__int64)&v34, 0);
      if ( DeviceRegProp == -1073741275 )
      {
        v34 = 78;
        v35 = 0;
        v18 = CmGetDeviceRegProp(a1, (_DWORD)a2, 0, 9, (__int64)&v35, (__int64)v41, (__int64)&v34, 0);
        DeviceRegProp = v18;
        if ( v18 == -1073741275 )
        {
          DeviceRegProp = -1073741772;
        }
        else if ( v18 >= 0 )
        {
          v41[38] = 0;
          DeviceRegProp = CmOpenCommonClassRegKey(a1, v41, 32, 0, 0x2001Fu, 0, &v36, 0LL);
          if ( DeviceRegProp >= 0 )
          {
            v28 = CmCreateOrdinalInstanceKey(a1, (__int64)v36, v39, v19, dwFlags, &Handle);
            DeviceRegProp = v28;
            if ( v28 >= 0 )
            {
              DeviceRegProp = RtlStringCchPrintfExW(SourceString, 0x2CuLL, 0LL, 0LL, 0x800u, L"%s\\%s", v41, v39);
              if ( DeviceRegProp >= 0 )
              {
                DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, SourceString);
                if ( DeviceRegProp >= 0 )
                {
                  DeviceRegProp = CmSetDeviceRegProp(
                                    a1,
                                    a2,
                                    0LL,
                                    10,
                                    1u,
                                    (_DWORD *)DestinationString.Buffer,
                                    DestinationString.MaximumLength,
                                    0);
                  if ( DeviceRegProp < 0 )
                  {
                    PnpCtxRegDeleteKey(a1, v36, v39);
                  }
                }
              }
            }
          }
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 240));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
    else
    {
      DeviceRegProp = -1073741772;
    }
  }
  if ( v36 )
  {
    ZwClose(v36);
  }
  if ( DeviceRegProp >= 0 )
  {
    if ( (a3 & 0x200) == 0 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( SourceString[v13] );
      v14 = v13 + 40;
      if ( v14 > 0xFFFFFFFF )
      {
        return (unsigned int)-1073741675;
      }
      if ( a8 )
      {
        *a8 = v14;
      }
      if ( (unsigned int)v14 <= (unsigned int)cchDest )
      {
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               (unsigned int)cchDest,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%s",
                               L"System\\CurrentControlSet\\Control\\Class",
                               SourceString);
      }
      return (unsigned int)-1073741789;
    }
    if ( !a4 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( SourceString[v21] );
      v29 = v21 + 91;
      if ( v29 > 0xFFFFFFFF )
      {
        return (unsigned int)-1073741675;
      }
      if ( a8 )
      {
        *a8 = v29;
      }
      if ( (unsigned int)v29 <= (unsigned int)cchDest )
      {
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               (unsigned int)cchDest,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%s\\%s",
                               L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                               L"System\\CurrentControlSet\\Control\\Class",
                               SourceString);
      }
      return (unsigned int)-1073741789;
    }
    if ( a4 != -1 )
    {
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( SourceString[v30] );
      v31 = v30 + 88;
      if ( v31 > 0xFFFFFFFF )
      {
        return (unsigned int)-1073741675;
      }
      if ( a8 )
      {
        *a8 = v31;
      }
      if ( (unsigned int)v31 <= (unsigned int)cchDest )
      {
        LODWORD(v33) = a4;
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               (unsigned int)cchDest,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%04u\\%s\\%s",
                               L"System\\CurrentControlSet\\Hardware Profiles",
                               v33,
                               L"System\\CurrentControlSet\\Control\\Class",
                               SourceString);
      }
      return (unsigned int)-1073741789;
    }
    return (unsigned int)-1073741811;
  }
  return (unsigned int)DeviceRegProp;
}
