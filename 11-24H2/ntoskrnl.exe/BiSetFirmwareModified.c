/*
 * XREFs of BiSetFirmwareModified
 * Callers:
 *     BcdCreateObject
 *     BiBindEfiBootManager
 *     BiCloseStore
 *     BiOpenSystemStore
 *     BiSetFirmwareModifiedFromObject
 * Callees:
 *     BiDeleteRegistryValue
 *     BiSetRegistryValue
 */

__int64 __fastcall BiSetFirmwareModified(__int64 a1, char a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 1;
  if ( a2 )
  {
    return BiSetRegistryValue(a1, L"FirmwareModified", L"Description", 4u, &v3, 4u);
  }
  else
  {
    return BiDeleteRegistryValue(a1, L"FirmwareModified", L"Description");
  }
}
