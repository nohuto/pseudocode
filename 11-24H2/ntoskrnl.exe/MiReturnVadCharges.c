/*
 * XREFs of MiReturnVadCharges
 * Callers:
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInsertVadCharges
 * Callees:
 *     MiGetProcessPartition
 *     MiReturnResident
 *     PsReturnProcessNonPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

struct _KTHREAD *__fastcall MiReturnVadCharges(_QWORD *a1)
{
  struct _KTHREAD *result; // rax
  ULONG_PTR v3; // rdx
  _KPROCESS *Process; // rdi
  ULONG_PTR v5; // rdx
  __int64 ProcessPartition; // rax
  unsigned __int64 v7; // r8

  result = KeGetCurrentThread();
  v3 = a1[2];
  Process = result->ApcState.Process;
  if ( v3 )
  {
    result = (struct _KTHREAD *)PsReturnProcessNonPagedPoolQuota((ULONG_PTR)result->ApcState.Process, v3);
  }
  v5 = a1[1];
  if ( v5 )
  {
    result = (struct _KTHREAD *)PsReturnProcessPagedPoolQuota((ULONG_PTR)Process, v5);
  }
  if ( *a1 )
  {
    ProcessPartition = MiGetProcessPartition((__int64)Process);
    return (struct _KTHREAD *)MiReturnResident(ProcessPartition, v7);
  }
  return result;
}
