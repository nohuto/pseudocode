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
  if ( !byte_14016D2C0 && !byte_14016D2C1 )
  {
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(qword_14016D2D0 + 4032), 2, a3);
    if ( *(_BYTE *)(qword_14016D2D0 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(qword_14016D2D0 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(qword_14016D2D0 + 168));
    KeLeaveCriticalRegion();
    KeReleaseMutex((PRKMUTEX)(qword_14016D2C8 + 72), 0);
    ReleaseMiniportListMutex();
  }
}
