/*
 * XREFs of BiCloseStore
 * Callers:
 *     BcdCloseStore
 *     BiOpenSystemStore
 * Callees:
 *     BiCloseKey
 *     BiExportStoreAlterationsToFirmware
 *     BiLogMessage
 *     BiSanitizeHandle
 *     BiSetFirmwareModified
 *     BiUnloadHiveByHandle
 *     BiWasFirmwareModified
 */

__int64 __fastcall BiCloseStore(__int64 a1, char a2)
{
  unsigned int v3; // edi
  unsigned __int64 v4; // rax
  void *v5; // rbx
  char v6; // dl
  __int64 v7; // r8
  int v8; // eax

  v3 = 0;
  v4 = BiSanitizeHandle(a1);
  v5 = (void *)v4;
  if ( (v6 & 4) != 0 && BiWasFirmwareModified(v4) )
  {
    BiLogMessage(2LL, (__int64)L"Exporting alterations to firmware.", v7);
    v8 = BiExportStoreAlterationsToFirmware(v5);
    v3 = v8;
    if ( v8 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to export alterations to firmware. Status: %x", (unsigned int)v8);
    }
    else
    {
      BiSetFirmwareModified((__int64)v5, 0);
    }
  }
  if ( (a2 & 2) != 0 )
  {
    BiUnloadHiveByHandle(v5, 0);
  }
  else
  {
    BiCloseKey(v5);
  }
  return v3;
}
