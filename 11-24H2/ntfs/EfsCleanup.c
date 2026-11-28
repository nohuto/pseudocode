/*
 * XREFs of EfsCleanup @ 0x140283590
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsDeleteContextOnError @ 0x140129B60 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x140035F4C (EfspDevCryptoSetup.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     FreeContextDataBlock @ 0x140283464 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1, char a2, _DEVICE_OBJECT *a3)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
  if ( a2 )
  {
    if ( !a3 )
      EfspTraceLogAssert((__int64)a1, 5, 2690, -1073741823);
    EfspDevCryptoSetup(a3, 1);
  }
}
