/*
 * XREFs of IopCallBootDriverReinitializationRoutines
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopInterlockedRemoveHeadList
 *     ObfDereferenceObjectWithTag
 *     PnpDiagnosticTrace
 */

char IopCallBootDriverReinitializationRoutines()
{
  char v0; // di
  __int64 *v1; // rbx

  v0 = 0;
  PnpDiagnosticTrace(&KMPnPEvt_BootDriverReinit_Start, 0, 0LL);
  v1 = IopInterlockedRemoveHeadList((_QWORD **)&IopBootDriverReinitializeQueueHead);
  if ( v1 )
  {
    v0 = 1;
    do
    {
      ++*(_DWORD *)(*(_QWORD *)(v1[2] + 48) + 16LL);
      *(_DWORD *)(v1[2] + 16) &= ~0x20u;
      guard_dispatch_icall_no_overrides(v1[2], v1[4], *(unsigned int *)(*(_QWORD *)(v1[2] + 48) + 16LL));
      ObfDereferenceObjectWithTag((PVOID)v1[2], 'tlfD');
      ExFreePoolWithTag(v1, 0);
      v1 = IopInterlockedRemoveHeadList((_QWORD **)&IopBootDriverReinitializeQueueHead);
    }
    while ( v1 );
  }
  IopBootDriverReinitCompleted = 1;
  PnpDiagnosticTrace(&KMPnPEvt_BootDriverReinit_Stop, 0, 0LL);
  return v0;
}
