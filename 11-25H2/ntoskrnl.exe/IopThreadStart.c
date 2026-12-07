/*
 * XREFs of IopThreadStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     PsTerminateSystemThread
 */

NTSTATUS __fastcall IopThreadStart(_QWORD *a1)
{
  PVOID Object[2]; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+40h] [rbp-18h]

  *(_OWORD *)Object = *(_OWORD *)a1;
  v3 = a1[2];
  ExFreePoolWithTag(a1, 0);
  guard_dispatch_icall_no_overrides(v3);
  ObfDereferenceObject(Object[0]);
  return PsTerminateSystemThread(0);
}
