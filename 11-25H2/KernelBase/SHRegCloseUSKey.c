/*
 * XREFs of SHRegCloseUSKey @ 0x1800AB280
 * Callers:
 *     SHRegSetUSValueW @ 0x1800A9550 (SHRegSetUSValueW.c)
 *     SHRegGetUSValueA @ 0x1800AA2D0 (SHRegGetUSValueA.c)
 *     SHRegGetBoolUSValueW @ 0x1800AA760 (SHRegGetBoolUSValueW.c)
 *     SHRegGetUSValueW @ 0x1800AAA20 (SHRegGetUSValueW.c)
 *     SHRegSetUSValueA @ 0x18013A110 (SHRegSetUSValueA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 */

LSTATUS __stdcall SHRegCloseUSKey(HUSKEY hUSKey)
{
  LSTATUS v1; // ebx
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v1 = 0;
  if ( !hUSKey )
    return 87;
  if ( *(_QWORD *)hUSKey )
  {
    RegCloseKey(*(HKEY *)hUSKey);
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
  if ( v5 && v5 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v5);
  LocalFree(hUSKey);
  return v1;
}
