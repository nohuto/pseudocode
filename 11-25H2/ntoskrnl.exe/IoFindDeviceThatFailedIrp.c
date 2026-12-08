/*
 * XREFs of IoFindDeviceThatFailedIrp
 * Callers:
 *     PnpDeviceCompletionRoutine
 *     PnpDiagnosticCompletionRoutine
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpFinishTelemetry
 *     PopSystemIrpCompletion
 * Callees:
 *     <none>
 */

__int64 __fastcall IoFindDeviceThatFailedIrp(IRP *a1)
{
  unsigned int StackCount; // r9d
  unsigned int v2; // r8d
  PVOID *v3; // rcx

  StackCount = a1->StackCount;
  v2 = 0;
  if ( a1->IoStatus.Status < 0 )
  {
    v3 = &a1->Tail.Overlay.DriverContext[9 * StackCount + 2];
    while ( v2 < StackCount )
    {
      if ( (*((_BYTE *)v3 + 3) & 2) != 0 )
      {
        return (__int64)v3[5];
      }
      ++v2;
      v3 -= 9;
    }
  }
  return 0LL;
}
