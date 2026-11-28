/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800AD608
 * Callers:
 *     DPA_Destroy @ 0x18000CE50 (DPA_Destroy.c)
 *     DPA_DeleteAllPtrs @ 0x18037C9D0 (DPA_DeleteAllPtrs.c)
 *     _DSA_MergeSort @ 0x18037CC9C (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x18037CE90 (DSA_DeleteAllItems.c)
 *     Str_SetPtrW @ 0x18037D050 (Str_SetPtrW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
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
