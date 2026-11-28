/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18011A520
 * Callers:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     DSA_DeleteAllItems @ 0x18004E394 (DSA_DeleteAllItems.c)
 *     _DSA_MergeSort @ 0x180119488 (_DSA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x180119538 (DPA_DeleteAllPtrs.c)
 *     _DPA_MergeSort @ 0x18011A488 (_DPA_MergeSort.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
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
