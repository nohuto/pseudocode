/*
 * XREFs of ?HrAlloc@@YAJ_KPEAPEAX@Z
 * Callers:
 *     ?Reset@PaddedBitmap@CCursorState@@QEAAJI_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HrAlloc(SIZE_T dwBytes, void **a2)
{
  HANDLE ProcessHeap; // rax
  void *v5; // rax

  if ( !a2 || !dwBytes )
  {
    return 2147942487LL;
  }
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 0, dwBytes);
  *a2 = v5;
  if ( v5 )
  {
    return 0LL;
  }
  else
  {
    return 2147942414LL;
  }
}
