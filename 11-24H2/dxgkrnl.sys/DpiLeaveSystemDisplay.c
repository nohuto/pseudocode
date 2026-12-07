/*
 * XREFs of DpiLeaveSystemDisplay
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiEnableD3Requests
 *     DxgkReleaseAdapterCoreSync
 */

void __fastcall DpiLeaveSystemDisplay(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !byte_14016C340 && !byte_14016C341 )
  {
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(qword_14016C350 + 4032), 2, a3);
    if ( *(_BYTE *)(qword_14016C350 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(qword_14016C350 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(qword_14016C350 + 168));
    KeLeaveCriticalRegion();
    KeReleaseMutex((PRKMUTEX)(qword_14016C348 + 72), 0);
    ReleaseMiniportListMutex();
  }
}
