/*
 * XREFs of MiRevertProcessorMove
 * Callers:
 *     MiZeroHugeRangeWorker
 *     MiZeroInParallelWorker
 * Callees:
 *     KeSetIdealProcessorThreadEx
 *     MiDeleteAcceleratorDescriptor
 *     MiDereferencePageChains
 *     PsDereferencePartition
 */

void __fastcall MiRevertProcessorMove(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edx
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    MiDeleteAcceleratorDescriptor(v2);
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 != -1 )
  {
    KeSetIdealProcessorThreadEx(KeGetCurrentThread(), v3, 0LL);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 8LL);
  if ( v4 )
  {
    PsDereferencePartition(v4, 1700425037LL);
  }
  MiDereferencePageChains(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 24) + 32LL));
}
