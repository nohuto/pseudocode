/*
 * XREFs of IPSecServiceWorkItems @ 0x14027E3D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecServiceWorkItems(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edi
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_14022D180, &LockHandle);
    if ( (__int64 *)qword_14022D188 == &qword_14022D188 )
    {
      dword_14022D19C = 0;
      v3 = 1;
    }
    else
    {
      v2 = (PVOID)qword_14022D190;
      if ( *(__int64 **)qword_14022D190 != &qword_14022D188
        || (v4 = *(_QWORD **)(qword_14022D190 + 8), *v4 != qword_14022D190) )
      {
        __fastfail(3u);
      }
      qword_14022D190 = *(_QWORD *)(qword_14022D190 + 8);
      *v4 = &qword_14022D188;
      --dword_14022D198;
      v7 = v2;
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_14022CFC4);
    v2 = v7;
  }
}
