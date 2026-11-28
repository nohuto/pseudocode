/*
 * XREFs of SHRegCloseUSKey @ 0x1800479F0
 * Callers:
 *     SHRegGetUSValueW @ 0x1800471C0 (SHRegGetUSValueW.c)
 *     SHRegGetBoolUSValueW @ 0x180047C20 (SHRegGetBoolUSValueW.c)
 *     SHRegGetUSValueA @ 0x180047F40 (SHRegGetUSValueA.c)
 *     SHRegSetUSValueW @ 0x18006F220 (SHRegSetUSValueW.c)
 *     SHRegSetUSValueA @ 0x180143310 (SHRegSetUSValueA.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

LSTATUS __stdcall SHRegCloseUSKey(HUSKEY hUSKey)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  if ( !hUSKey )
    return 87;
  v2 = *(HKEY *)hUSKey;
  if ( v2 )
  {
    RegCloseKey(v2);
    goto LABEL_4;
  }
  if ( !*((_QWORD *)hUSKey + 2) )
    return 87;
LABEL_4:
  v3 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( v3 && v3 != HKEY_CURRENT_USER )
    RegCloseKey(v3);
  v4 = (HKEY)*((_QWORD *)hUSKey + 2);
  if ( v4 )
    RegCloseKey(v4);
  v5 = (HKEY)*((_QWORD *)hUSKey + 3);
  if ( v5 )
  {
    if ( v5 != HKEY_LOCAL_MACHINE )
      RegCloseKey(v5);
  }
  LocalFree(hUSKey);
  return 0;
}
