/*
 * XREFs of ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z @ 0x1801D0CF4
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801D3C7C (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall CUserInfo_SetAllowWriteForAppId(const unsigned __int16 *a1)
{
  LSTATUS v2; // eax
  int v3; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v3 = SHRegSetDWORD(hKey, 0LL, a1, 1);
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
