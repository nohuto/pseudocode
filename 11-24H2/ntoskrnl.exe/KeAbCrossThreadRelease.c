/*
 * XREFs of KeAbCrossThreadRelease
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 * Callees:
 *     KiAbCrossThreadRelease
 */

__int64 __fastcall KeAbCrossThreadRelease(__int64 a1, unsigned __int64 a2, struct _KTHREAD *a3)
{
  if ( (a2 & 1) != 0 )
  {
    a2 = (unsigned __int64)&a3->KernelAbEntries->Entries[(unsigned __int8)(a2 >> 1)];
  }
  return KiAbCrossThreadRelease(a1, a2, a3);
}
