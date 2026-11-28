/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18011F7F4
 * Callers:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     DSA_DeleteAllItems @ 0x1800906A4 (DSA_DeleteAllItems.c)
 *     _DSA_MergeSort @ 0x18011E798 (_DSA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x18011E848 (DPA_DeleteAllPtrs.c)
 *     _DPA_MergeSort @ 0x18011F75C (_DPA_MergeSort.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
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
