/*
 * XREFs of BLInitialize @ 0x14013D838
 * Callers:
 *     FlpInitializeDatapathContexts @ 0x1401A1E48 (FlpInitializeDatapathContexts.c)
 * Callees:
 *     BLInitializeEx @ 0x14013D858 (BLInitializeEx.c)
 */

__int64 __fastcall BLInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  return BLInitializeEx(&unk_14022A000, a2, a3, a1);
}
