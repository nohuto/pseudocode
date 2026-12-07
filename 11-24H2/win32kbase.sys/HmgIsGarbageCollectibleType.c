/*
 * XREFs of HmgIsGarbageCollectibleType
 * Callers:
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     GreSetRegionOwner
 *     HmgSetOwner
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HmgIsGarbageCollectibleType(char a1)
{
  return a1 == 5 || a1 == 7 || a1 == 8 || a1 == 9 || a1 == 16;
}
