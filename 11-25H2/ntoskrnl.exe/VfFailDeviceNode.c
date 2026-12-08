/*
 * XREFs of VfFailDeviceNode
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     PpvUtilIsHardwareBeingVerified
 */

void __fastcall VfFailDeviceNode(__int64 a1)
{
  ULONG_PTR v1; // rcx
  unsigned int v2; // r8d
  int v3; // r10d

  if ( ViDdiInitialized && MmVerifierData >= 0 && PpvUtilIsHardwareBeingVerified((struct _DRIVER_OBJECT *)a1) )
  {
    CarReportRuleViolationFromNt(v3, v2, v1, 0LL, 0LL, 0x1Eu, *(_QWORD *)(*(_QWORD *)(v1 + 8) + 24LL));
  }
}
