/*
 * XREFs of ??3?$KALLOCATOR@$0GHGIEEEO@$00@@SAXPEAX@Z
 * Callers:
 *     ?ndisReinitializeHistograms@@YAJXZ
 * Callees:
 *     <none>
 */

void __fastcall KALLOCATOR<1734886478,1>::operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'ghDN');
  }
}
