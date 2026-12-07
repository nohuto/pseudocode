/*
 * XREFs of CcRemapBcb
 * Callers:
 *     <none>
 * Callees:
 *     CcIncrementVacbActiveCount
 *     KeBugCheckEx
 */

PVOID __stdcall CcRemapBcb(PVOID Bcb)
{
  unsigned __int64 v1; // rbx
  __int16 v2; // ax

  v1 = (unsigned __int64)Bcb & 0xFFFFFFFFFFFFFFFEuLL;
  v2 = *(_WORD *)((unsigned __int64)Bcb & 0xFFFFFFFFFFFFFFFEuLL);
  if ( v2 == 762 )
  {
    v1 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 56LL);
  }
  else if ( v2 == 765 )
  {
    v1 = *(_QWORD *)(v1 + 56);
  }
  if ( !*(_WORD *)(v1 + 16) )
  {
    KeBugCheckEx(0x34u, 0x25F1uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(v1 + 8) + 4LL) )
  {
    KeBugCheckEx(0x34u, 0x25F2uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcIncrementVacbActiveCount(v1);
  return (PVOID)(v1 | 1);
}
