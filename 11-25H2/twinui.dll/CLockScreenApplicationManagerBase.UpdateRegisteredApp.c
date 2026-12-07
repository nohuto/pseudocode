/*
 * XREFs of ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     SHRegSubKeyExistsW
 */

__int64 __fastcall CLockScreenApplicationManagerBase::UpdateRegisteredApp(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int VersionFromPackageFullName; // ebx
  const wchar_t *v8; // rax
  HLOCAL hMem; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v12[264]; // [rsp+250h] [rbp-238h] BYREF

  hMem = 0LL;
  VersionFromPackageFullName = ValidateParams(a2, a3, (LPWSTR *)&hMem);
  if ( VersionFromPackageFullName >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
      {
        v8 = L"BadKey";
      }
    }
    VersionFromPackageFullName = StringCchPrintfW(v11, 260LL, L"%s\\%s\\%s", hMem, v8, a4);
    if ( VersionFromPackageFullName >= 0 )
    {
      VersionFromPackageFullName = -2147023728;
      if ( (unsigned int)SHRegSubKeyExistsW(HKEY_USERS, v11) )
      {
        VersionFromPackageFullName = GetVersionFromPackageFullName(a5, v12);
        if ( VersionFromPackageFullName >= 0 )
        {
          VersionFromPackageFullName = SHRegSetString(HKEY_USERS, v11, L"PackageFullName", (BYTE *)a5);
          if ( VersionFromPackageFullName >= 0 )
          {
            VersionFromPackageFullName = SHRegSetString(HKEY_USERS, v11, L"Version", (BYTE *)v12);
          }
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)VersionFromPackageFullName;
}
