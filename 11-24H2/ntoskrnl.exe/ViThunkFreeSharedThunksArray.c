/*
 * XREFs of ViThunkFreeSharedThunksArray
 * Callers:
 *     VfThunkAddTargetNotify
 *     VfThunkRemoveTargetNotify
 *     ViThunkCreateSharedExportInformation
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ViThunkFreeSharedThunksArray(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'TIfV');
    *a1 = 0LL;
  }
}
