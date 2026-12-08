/*
 * XREFs of NtAlertThread
 * Callers:
 *     <none>
 * Callees:
 *     KeAlertThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtAlertThread(HANDLE ThreadHandle)
{
  char PreviousMode; // bl
  NTSTATUS result; // eax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ThreadHandle,
             4,
             (__int64)PsThreadType,
             PreviousMode,
             'uSsP',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    KeAlertThread((struct _KTHREAD *)Object, PreviousMode);
    ObfDereferenceObjectWithTag(Object, 'uSsP');
    return 0;
  }
  return result;
}
