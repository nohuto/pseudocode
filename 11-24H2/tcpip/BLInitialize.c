/*
 * XREFs of BLInitialize @ 0x14013D6AC
 * Callers:
 *     FlpInitializeDatapathContexts @ 0x1401A1FF8 (FlpInitializeDatapathContexts.c)
 * Callees:
 *     BLInitializeEx @ 0x14013D6CC (BLInitializeEx.c)
 */

__int64 __fastcall BLInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  return BLInitializeEx(&unk_14022A000, a2, a3, a1);
}
