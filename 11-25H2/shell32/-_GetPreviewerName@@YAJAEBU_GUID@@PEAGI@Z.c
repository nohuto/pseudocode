/*
 * XREFs of ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1801D6BC4
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800E5240 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035D6D0 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPreviewerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  unsigned int v4; // r10d
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( StringFromGUID2(a1, sz, 39) )
  {
    v3 = StringCchCopyW((char *)SubKey, 167LL, (char *)L"Software\\Classes\\CLSID\\");
    if ( v3 >= 0 )
    {
      v3 = StringCchCatW(SubKey, v4, (char *)sz);
      if ( v3 >= 0 )
      {
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
        {
          return (unsigned int)ResultFromKnownLastError();
        }
        else
        {
          v3 = SHLoadRegUIStringW(hKey, L"DisplayName", a2, 200LL);
          RegCloseKey(hKey);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
