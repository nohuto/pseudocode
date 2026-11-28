/*
 * XREFs of ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x18025B2DC
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180250360 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802506E0 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z @ 0x180251778 (-MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x180255090 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_GetDefaultCLSID@CBurnAudioCDExtension@@AEAA?AU_GUID@@XZ @ 0x180258250 (-_GetDefaultCLSID@CBurnAudioCDExtension@@AEAA-AU_GUID@@XZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_PickHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        struct _GUID *a3)
{
  int v6; // ebx
  GUID v7; // xmm6
  unsigned int v8; // r14d
  LSTATUS v9; // edi
  DWORD v10; // edi
  DWORD i; // r8d
  unsigned int v12; // eax
  HKEY phkResult; // [rsp+38h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-71h] BYREF
  DWORD pcchName[4]; // [rsp+48h] [rbp-69h] BYREF
  struct _GUID v17; // [rsp+58h] [rbp-59h] BYREF
  WCHAR pszName[40]; // [rsp+68h] [rbp-49h] BYREF

  *a3 = *CBurnAudioCDExtension::_GetDefaultCLSID(this, &v17);
  if ( (unsigned int)CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, a3) )
  {
    return 0;
  }
  else
  {
    v7 = GUID_NULL;
    v8 = 0;
    phkResult = 0LL;
    hKey = 0LL;
    v6 = -2147467259;
    v9 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
           0,
           0x20019u,
           &phkResult);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
            0,
            0x20019u,
            &hKey)
      || !v9 )
    {
      v10 = 0;
      for ( i = 0; ; i = v10 )
      {
        pcchName[0] = 39;
        if ( (unsigned int)MySHRegEnumHKCUHKLMKey(phkResult, hKey, i, pszName, pcchName) )
          break;
        v17 = 0LL;
        if ( (unsigned int)GUIDFromStringW(pszName, &v17) )
        {
          v12 = CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, &v17);
          if ( v12 > v8 )
          {
            v7 = v17;
            v6 = 0;
            v8 = v12;
          }
        }
        ++v10;
      }
      if ( phkResult )
        RegCloseKey(phkResult);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v6 >= 0 )
        *a3 = v7;
    }
  }
  return (unsigned int)v6;
}
