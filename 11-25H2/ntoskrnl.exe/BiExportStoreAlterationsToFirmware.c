/*
 * XREFs of BiExportStoreAlterationsToFirmware
 * Callers:
 *     BcdForciblyUnloadStore
 *     BiCloseStore
 * Callees:
 *     BiExportStoreAlterationsToEfi
 *     BiGetFirmwareType
 */

__int64 __fastcall BiExportStoreAlterationsToFirmware(HANDLE BcdStoreHandle)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax

  v2 = BiGetFirmwareType(0LL) - 1;
  if ( v2 )
  {
    v5 = v2 - 1;
    if ( !v5 )
    {
      return BiExportStoreAlterationsToEfi(BcdStoreHandle, v3, v4);
    }
    if ( v5 != 1 )
    {
      return 3221225659LL;
    }
  }
  return 0LL;
}
