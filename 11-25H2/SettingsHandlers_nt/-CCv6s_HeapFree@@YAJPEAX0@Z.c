/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18028CDD4
 * Callers:
 *     _DSA_MergeSort @ 0x18028CFA8 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x18028D220 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x18028D2F0 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18028D6C0 (DPA_Destroy.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
