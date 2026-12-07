/*
 * XREFs of ?FreeBuckets@?$KHashTableBase@$00@Rtl@@CAXPEAX0@Z
 * Callers:
 *     ??1?$KStringAtomTableBase@$00@Rtl@@QEAA@XZ
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 * Callees:
 *     <none>
 */

void __fastcall Rtl::KHashTableBase<1>::FreeBuckets(void *a1, __int64 a2)
{
  if ( (void *)(a2 + 16) != a1 )
  {
    ExFreePoolWithTag(a1, 'hsHK');
  }
}
