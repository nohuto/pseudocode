/*
 * XREFs of MiDeleteAcceleratorDescriptor
 * Callers:
 *     MiAllocateAcceleratorDescriptor
 *     MiDrainEngineDescriptors
 *     MiFreeHardwareDescriptor
 *     MiRevertProcessorMove
 *     MiSoloZeroHugeRange
 *     MiWaitForZeroWorkers
 *     MiZeroLargePage
 *     MiZeroNodeExiting
 *     MiZeroPageCalibrate
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkAccelerator
 */

__int64 __fastcall MiDeleteAcceleratorDescriptor(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // si
  bool v4; // zf

  v1 = (_QWORD *)(a1 - 32);
  v2 = *(_QWORD *)(a1 - 32 + 24);
  if ( KeGetCurrentIrql() == 2 )
  {
    v3 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E375E8);
  }
  else
  {
    v3 = ExAcquireSpinLockExclusive(&dword_140E375E8);
  }
  v4 = (*(_DWORD *)(v2 + 48))-- == 1;
  if ( v4 && (*(_DWORD *)(v2 + 52) & 1) != 0 )
  {
    MiUnlinkAccelerator((__int64 *)v2);
  }
  else
  {
    v2 = 0LL;
  }
  *v1 = qword_140E375D8;
  qword_140E375D8 = v1;
  if ( v2 )
  {
    *(_QWORD *)v2 = v1;
    qword_140E375D8 = (PVOID)v2;
  }
  return MiReleaseSpinLockExclusive(&dword_140E375E8, v3);
}
