/*
 * XREFs of ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x1800BBE34
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800899AC (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_ReadRegistryValues(CQuietHoursManager *this)
{
  char v2; // bl
  char v3; // al
  unsigned int pvData; // [rsp+68h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hkey; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  hkey = 0LL;
  pvData = 0;
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
         0,
         0x20019u,
         &hkey) )
  {
    *((_BYTE *)this + 172) = 0;
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
           0,
           0x20019u,
           &hkey) )
    {
      return;
    }
  }
  else
  {
    *((_BYTE *)this + 172) = 1;
  }
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"Enable", 0x10u, 0LL, &pvData, &pcbData) || (v3 = 0, pvData) )
    v3 = 1;
  *((_BYTE *)this + 173) = v3;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"EntryTime", 0x10u, 0LL, &pvData, &pcbData) || pvData >= 0x5A0 )
    *((_WORD *)this + 96) = 0;
  else
    *((_WORD *)this + 96) = pvData;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"ExitTime", 0x10u, 0LL, &pvData, &pcbData) || pvData >= 0x5A0 )
    *((_WORD *)this + 97) = 360;
  else
    *((_WORD *)this + 97) = pvData;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"AllowCalls", 0x10u, 0LL, &pvData, &pcbData) || pvData )
    v2 = 1;
  *((_BYTE *)this + 174) = v2;
  CloseHandle(hkey);
}
