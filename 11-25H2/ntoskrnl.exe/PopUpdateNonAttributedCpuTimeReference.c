/*
 * XREFs of PopUpdateNonAttributedCpuTimeReference
 * Callers:
 *     PopFxPlatformStateAvailable
 *     PpmUpdateIdleVeto
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopAccumulateNonActivatedCpuTime
 *     PopAccumulateNonDripsIdleCpuTime
 *     PopDiagTraceNonAttributedCpuReferences
 */

void __fastcall PopUpdateNonAttributedCpuTimeReference(char a1)
{
  KIRQL v2; // di
  char v3; // cl

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140E28048);
  if ( a1 )
  {
    if ( ++dword_140E28044 == 1 )
    {
      PopAccumulateNonActivatedCpuTime(0, &qword_140E27EF0, &qword_140E27EF8);
      v3 = 0;
LABEL_6:
      PopAccumulateNonDripsIdleCpuTime(v3, &qword_140E27F00, &qword_140E27F08, &qword_140E27F10);
    }
  }
  else if ( !--dword_140E28044 )
  {
    PopAccumulateNonActivatedCpuTime(1, &qword_140E27EF0, &qword_140E27EF8);
    v3 = 1;
    goto LABEL_6;
  }
  PopDiagTraceNonAttributedCpuReferences(dword_140E28044);
  KeReleaseSpinLock(&qword_140E28048, v2);
}
