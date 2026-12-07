/*
 * XREFs of UserRtlFreeMem
 * Callers:
 *     ?AddActivationObjectToHashTable@CActivationObjectManager@@AEAAJPEAVCActivationObject@@@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall UserRtlFreeMem(char *a1)
{
  GreDeleteFastMutex(a1);
}
