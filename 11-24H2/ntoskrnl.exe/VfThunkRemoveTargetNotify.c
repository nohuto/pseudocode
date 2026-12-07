/*
 * XREFs of VfThunkRemoveTargetNotify
 * Callers:
 *     VfTargetDriversRemove
 * Callees:
 *     ViThunkFreeSharedThunksArray
 */

void __fastcall VfThunkRemoveTargetNotify(void **a1)
{
  void **v2; // rcx

  v2 = a1 + 2;
  if ( (*(_DWORD *)v2 & 1) == 0 )
  {
    ViThunkFreeSharedThunksArray(v2);
    ViThunkFreeSharedThunksArray(a1 + 3);
    ViThunkFreeSharedThunksArray(a1 + 4);
  }
}
