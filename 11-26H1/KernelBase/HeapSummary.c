/*
 * XREFs of HeapSummary @ 0x180191780
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall HeapSummary(HANDLE hHeap, DWORD dwFlags, LPHEAP_SUMMARY lpSummary)
{
  int v6; // eax
  _QWORD HeapInformation[2]; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+40h] [rbp-58h]
  __int64 (__fastcall *v9)(__int64, _QWORD *); // [rsp+48h] [rbp-50h]
  LPHEAP_SUMMARY v10; // [rsp+50h] [rbp-48h]

  if ( lpSummary->cb != 40 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  *(_OWORD *)&lpSummary->cb = 0LL;
  *(_OWORD *)&lpSummary->cbCommitted = 0LL;
  lpSummary->cbMaxReserve = 0LL;
  lpSummary->cb = 40;
  memset_0(HeapInformation, 0, 0x58uLL);
  HeapInformation[0] = -1LL;
  HeapInformation[1] = hHeap;
  v8 = 5;
  v9 = HeapSummaryWorkerRoutine;
  v10 = lpSummary;
  v6 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, HeapInformation, 0x58uLL, 0LL);
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  return 1;
}
