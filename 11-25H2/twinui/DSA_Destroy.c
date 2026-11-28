/*
 * XREFs of DSA_Destroy @ 0x18008D060
 * Callers:
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180085FF0 (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 *     DSA_Clone @ 0x18008CEE0 (DSA_Clone.c)
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800A5C30 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18037AC10 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_DestroyCallback @ 0x18037C240 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v5 = GetProcessHeap();
  if ( !HeapFree(v5, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
