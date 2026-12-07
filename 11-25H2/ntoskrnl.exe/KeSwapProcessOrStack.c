/*
 * XREFs of KeSwapProcessOrStack
 * Callers:
 *     <none>
 * Callees:
 *     KeSetPriorityThread
 *     KeSwappablePageGetLockedAddress
 *     KeSwappablePageReference
 *     KeWaitForSingleObject
 *     KiFastReadyThread
 *     KiInSwapProcesses
 *     KiOutSwapKernelStacks
 *     KiOutSwapProcesses
 *     MmInPageKernelStack
 */

void __noreturn KeSwapProcessOrStack()
{
  signed __int64 *v0; // rcx
  _QWORD *v1; // rcx
  _QWORD *v2; // rbx
  ULONG_PTR v3; // rdi
  __int64 v4; // rcx
  __int64 LockedAddress; // rax

  KeSetPriorityThread(KeGetCurrentThread(), 23);
  *(_QWORD *)&KeSwapProcessOrStackThread = KeGetCurrentThread();
  while ( 1 )
  {
    KeWaitForSingleObject(&KiSwapEvent, Executive, 0, 0, 0LL);
    if ( _InterlockedCompareExchange(&KiStackOutSwapRequest, 0, 1) == 1 )
    {
      KiOutSwapKernelStacks();
    }
    v0 = (signed __int64 *)_InterlockedExchange64(&KiProcessOutSwapListHead, 0LL);
    if ( v0 )
    {
      KiOutSwapProcesses(v0);
    }
    v1 = (_QWORD *)_InterlockedExchange64(&KiProcessInSwapListHead, 0LL);
    if ( v1 )
    {
      KiInSwapProcesses(v1);
    }
    v2 = (_QWORD *)_InterlockedExchange64(&KiStackInSwapListHead, 0LL);
    while ( v2 )
    {
      v3 = (ULONG_PTR)(v2 - 27);
      v4 = v2[114];
      if ( v4 )
      {
        KeSwappablePageReference(v4);
        LockedAddress = KeSwappablePageGetLockedAddress(*(_QWORD **)(v3 + 1128));
        if ( LockedAddress )
        {
          *(_QWORD *)(v3 + 800) = LockedAddress + *(unsigned int *)(v3 + 1124);
        }
      }
      v2 = (_QWORD *)*v2;
      MmInPageKernelStack(v3);
      _interlockedbittestandset((volatile signed __int32 *)(v3 + 120), 0x11u);
      KiFastReadyThread(v3);
    }
  }
}
