/*
 * XREFs of ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x1801402A4
 * Callers:
 *     _GetActivationError @ 0x18014211C (_GetActivationError.c)
 * Callees:
 *     <none>
 */

char __fastcall IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(int a1)
{
  char v1; // di
  LSTATUS v2; // ebx
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  cbData = 4168;
  if ( a1 == -2147023636 )
  {
    hKey = 0LL;
    if ( !RegCreateKeyW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\Explorer", &hKey) )
    {
      v2 = RegQueryValueExW(hKey, L"AdminInfoUrl", 0LL, 0LL, &Data, &cbData);
      RegCloseKey(hKey);
      return v2 == 0;
    }
  }
  return v1;
}
