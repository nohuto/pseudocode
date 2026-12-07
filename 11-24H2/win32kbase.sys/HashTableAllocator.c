/*
 * XREFs of ?HashTableAllocator@@YAPEAX_KPEAX@Z
 * Callers:
 *     ?AddActivationObjectToHashTable@CActivationObjectManager@@AEAAJPEAVCActivationObject@@@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall HashTableAllocator(SIZE_T a1, void *a2)
{
  return Win32AllocPoolZInitImpl(256LL, a1, 1987330371LL);
}
