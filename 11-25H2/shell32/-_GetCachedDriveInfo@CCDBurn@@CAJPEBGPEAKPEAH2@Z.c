/*
 * XREFs of ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18001C48C
 * Callers:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18001C430 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801B622C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18024B910 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x18024BE5C (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180254758 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180255A54 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180256CB4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfo(const unsigned __int16 *a1, unsigned int *a2, int *a3, int *a4)
{
  int v7; // r13d
  BOOL v8; // esi
  const WCHAR *FileNameW; // rax
  int v10; // ebx
  LSTATUS v11; // eax
  HKEY v12; // rdi
  LSTATUS v13; // eax
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  bool v17; // sf
  unsigned int v18; // [rsp+30h] [rbp-D0h]
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0;
  v7 = 0;
  v8 = 0;
  FileNameW = PathFindFileNameW(a1);
  v10 = PathCchCombine(
          pszPathOut,
          0x104uLL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          FileNameW);
  if ( v10 >= 0 )
  {
    hkey = 0LL;
    v11 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &hkey);
    v10 = v11;
    if ( v11 > 0 )
      v10 = (unsigned __int16)v11 | 0x80070000;
    if ( v10 >= 0 )
    {
      v12 = hkey;
      if ( a2 )
      {
        pvData = 0;
        pcbData[0] = 4;
        v15 = SHGetValueW(hkey, 0LL, L"Drive Type", 0LL, &pvData, pcbData);
        v10 = v15;
        if ( v15 > 0 )
          v10 = (unsigned __int16)v15 | 0x80070000;
        if ( v10 < 0 )
          goto LABEL_12;
        v18 = pvData;
      }
      if ( a3 )
      {
        pvData = 0;
        pcbData[0] = 4;
        v13 = SHGetValueW(v12, 0LL, L"IsImapiDataBurnSupported", 0LL, &pvData, pcbData);
        v10 = v13;
        if ( v13 > 0 )
          v10 = (unsigned __int16)v13 | 0x80070000;
        if ( v10 < 0 )
          goto LABEL_12;
        LOBYTE(v7) = pvData != 0;
      }
      if ( a4 )
      {
        pvData = 0;
        pcbData[0] = 4;
        v8 = 1;
        v16 = SHGetValueW(v12, 0LL, L"UdfIncompatible", 0LL, &pvData, pcbData);
        v17 = v16 < 0;
        if ( v16 > 0 )
          v17 = 1;
        if ( !v17 )
          v8 = pvData == 0;
      }
LABEL_12:
      RegCloseKey(v12);
      if ( v10 >= 0 )
      {
        if ( a2 )
          *a2 = v18;
        if ( a3 )
          *a3 = v7;
        if ( a4 )
          *a4 = v8;
      }
    }
  }
  return (unsigned int)v10;
}
