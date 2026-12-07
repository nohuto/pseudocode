/*
 * XREFs of PsGetWorkOnBehalfThread
 * Callers:
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtQueryInformationThread
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ObfReferenceObjectWithTag
 */

PVOID __fastcall PsGetWorkOnBehalfThread(struct _KTHREAD *a1, _DWORD *a2)
{
  PVOID result; // rax
  KIRQL v5; // al
  PVOID Object; // rbx
  KIRQL v7; // si

  result = a1[1].WaitBlock[1].Object;
  *a2 = 0;
  if ( result && a1 != KeGetCurrentThread() )
  {
    v5 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
    Object = a1[1].WaitBlock[1].Object;
    v7 = v5;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Object, 'tlfD');
      *a2 = 1;
    }
    ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v7);
    return Object;
  }
  return result;
}
