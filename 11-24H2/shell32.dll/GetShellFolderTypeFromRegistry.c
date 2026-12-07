/*
 * XREFs of ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetShellFolderTypeFromRegistry(struct IShellFolder *a1, struct _GUID *a2)
{
  int ClassID; // ebx
  unsigned __int16 *v5; // [rsp+20h] [rbp-258h]
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  __int128 v7; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  v7 = 0LL;
  ClassID = IUnknown_GetClassID((__int64)a1, (__int64)&v7);
  if ( ClassID >= 0 )
  {
    hKey = 0LL;
    LODWORD(v5) = 1;
    ClassID = SHRegGetCLSIDKey((__int64)&v7, (__int64)L"ShellFolder", 0LL, 0LL, (__int64)v5, (__int64)&hKey);
    if ( ClassID >= 0 )
    {
      ClassID = SHRegGetStringEx(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( ClassID >= 0 )
      {
        ClassID = SHCLSIDFromString(psz, a2);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ClassID;
}
