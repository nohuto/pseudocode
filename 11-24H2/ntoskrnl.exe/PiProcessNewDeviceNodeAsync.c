/*
 * XREFs of PiProcessNewDeviceNodeAsync
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     PiProcessNewDeviceNode
 *     PipSetDevNodeState
 *     PnpDeviceCompletionQueueAddDispatchedRequest
 *     PnpDeviceCompletionRequestCreate
 */

__int64 __fastcall PiProcessNewDeviceNodeAsync(ULONG_PTR BugCheckParameter2, int a2)
{
  unsigned int v3; // esi
  bool v4; // bp
  __int64 i; // rdx
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v8; // rbx
  _QWORD *v9; // r14
  __int64 v10; // rcx

  v3 = 259;
  if ( InitSafeBootMode )
  {
    return (unsigned int)PiProcessNewDeviceNode(BugCheckParameter2);
  }
  v4 = a2 == 0;
  if ( (PnpAsyncOptions & 4) == 0 || a2 )
  {
    return (unsigned int)PiProcessNewDeviceNode(BugCheckParameter2);
  }
  for ( i = *(_QWORD *)(BugCheckParameter2 + 32); i; i = *(_QWORD *)(i + 24) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(i + 8) + 16LL) & 0x1000) == 0 )
    {
      return (unsigned int)PiProcessNewDeviceNode(BugCheckParameter2);
    }
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '1pnP');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)PiProcessNewDeviceNode(BugCheckParameter2);
  }
  v9 = PnpDeviceCompletionRequestCreate(BugCheckParameter2, 772, (__int64)Pool2);
  if ( v9 )
  {
    v8->List.Flink = 0LL;
    v8->WorkerRoutine = (void (__fastcall *)(void *))PiProcessNewDeviceNodeWorker;
    v8->Parameter = v9;
    PipSetDevNodeState(BugCheckParameter2, 770);
    *(_DWORD *)(BugCheckParameter2 + 392) = 259;
    PnpDeviceCompletionQueueAddDispatchedRequest(v10, v9);
    ExQueueWorkItem(v8, DelayedWorkQueue);
  }
  else
  {
    v4 = 0;
    ExFreePoolWithTag(v8, 0);
  }
  if ( !v4 )
  {
    return (unsigned int)PiProcessNewDeviceNode(BugCheckParameter2);
  }
  return v3;
}
