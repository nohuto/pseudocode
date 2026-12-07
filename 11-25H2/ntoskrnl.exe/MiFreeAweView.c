/*
 * XREFs of MiFreeAweView
 * Callers:
 *     MiReleaseVadEventBlocks
 * Callees:
 *     MiComputeAweCharges
 *     MiDereferenceControlArea
 *     MiFreeVadEventBitmapCharges
 *     MiGetProcessPartition
 *     MiReturnResident
 */

__int64 __fastcall MiFreeAweView(_QWORD *a1)
{
  __int64 v1; // rdi
  _QWORD *v3; // rcx
  __int64 ProcessPartition; // rax
  unsigned __int64 v5; // r8
  __int64 result; // rax

  v1 = a1[5];
  v3 = (_QWORD *)a1[4];
  if ( (*v3 != -2LL || v3[1] != -2LL || v3[2] != -2LL) && MiComputeAweCharges((__int64)v3, (__int64)(a1 + 1)) )
  {
    ProcessPartition = MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    MiReturnResident(ProcessPartition, v5);
  }
  if ( a1[7] )
  {
    MiFreeVadEventBitmapCharges((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, (__int64)a1);
  }
  result = *(unsigned int *)(v1 + 8);
  if ( (result & 1) == 0 )
  {
    return MiDereferenceControlArea(*(_QWORD *)(v1 + 40));
  }
  return result;
}
