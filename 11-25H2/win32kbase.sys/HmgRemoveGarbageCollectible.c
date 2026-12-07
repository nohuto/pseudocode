/*
 * XREFs of HmgRemoveGarbageCollectible
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 */

__int64 __fastcall HmgRemoveGarbageCollectible(struct HOBJ__ *a1, char a2, unsigned int *a3)
{
  return HmgRemoveObjectImpl(a1, 0LL, 1LL, 2LL, a2, a3);
}
