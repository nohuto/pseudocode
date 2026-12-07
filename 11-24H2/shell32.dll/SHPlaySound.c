/*
 * XREFs of SHPlaySound
 * Callers:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z
 *     ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z
 *     BBPurgeAll
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall SHPlaySound(LPCWSTR pszSound)
{
  int v2; // esi
  int i; // edi
  const wchar_t *v4; // r9
  int v5; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  for ( i = 0; ; i ^= 1u )
  {
    v4 = L".Default";
    if ( !i )
    {
      v4 = L"Explorer";
    }
    v5 = StringCchPrintfW(pszSubKey, 260LL, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v4, pszSound);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
      {
        break;
      }
    }
    if ( !v5 )
    {
      return (unsigned int)v5;
    }
LABEL_11:
    if ( v2 )
    {
      return (unsigned int)v5;
    }
    v2 = 1;
  }
  if ( !PlaySoundW(pszSound, 0LL, ((i ^ 1) << 22) | 0x292013) )
  {
    v5 = 1;
    goto LABEL_11;
  }
  return 0;
}
