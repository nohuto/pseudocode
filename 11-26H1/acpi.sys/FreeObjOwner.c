/*
 * XREFs of FreeObjOwner
 * Callers:
 *     AMLIAddNamespaceOverride
 *     AMLIRemoveNativeObjectsFromNamespace
 *     FreeObjOwnerWorker
 *     ParseCall
 *     ParseUnload
 * Callees:
 *     HeapFree
 *     memset
 */

NTSTATUS __fastcall FreeObjOwner(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  DWORD v4; // edx
  void *v5; // r8
  NTSTATUS result; // eax
  KIRQL v7; // al
  unsigned __int64 Count; // rbx
  _KDPC Dpc; // [rsp+40h] [rbp-29h] BYREF
  _KTIMER Timer; // [rsp+80h] [rbp+17h] BYREF
  HANDLE ThreadHandle; // [rsp+E0h] [rbp+77h] BYREF

  ThreadHandle = 0LL;
  memset(&Dpc, 0, 60);
  memset(&Timer, 0, sizeof(Timer));
  if ( (gdwfAMLI & 4) == 0 )
  {
    goto LABEL_2;
  }
  if ( !a1
    || (v7 = ExAcquireSpinLockShared(&ACPINamespaceLock),
        Count = a2[3].Count,
        ExReleaseSpinLockShared(&ACPINamespaceLock, v7),
        !Count) )
  {
    KeInitializeTimer(&Timer);
    KeInitializeDpc(&Dpc, FreeObjOwnerTimeout, a2);
    KeSetTimer(&Timer, (LARGE_INTEGER)-600000000LL, &Dpc);
    ExWaitForRundownProtectionRelease(a2 + 4);
    KeCancelTimer(&Timer);
LABEL_2:
    HeapFree(a2, v4, v5);
    return 0;
  }
  result = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, FreeObjOwnerWorker, a2);
  if ( result >= 0 )
  {
    NtClose(ThreadHandle);
    return 32772;
  }
  return result;
}
