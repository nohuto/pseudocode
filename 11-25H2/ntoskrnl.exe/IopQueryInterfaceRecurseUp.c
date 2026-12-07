/*
 * XREFs of IopQueryInterfaceRecurseUp
 * Callers:
 *     IoQueryInterface
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PnpQueryInterface
 */

__int64 __fastcall IopQueryInterfaceRecurseUp(
        __int64 a1,
        ULONG_PTR a2,
        USHORT a3,
        USHORT a4,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a5,
        USHORT *a6)
{
  struct _KTHREAD *CurrentThread; // rax
  void *DeviceAttachmentBaseRefWithTag; // rax
  void *v12; // rsi
  __int64 v13; // rbx
  unsigned int Interface; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(a1, 0x49706E50u);
  v12 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v13 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL);
  }
  else
  {
    v13 = 0LL;
  }
  while ( (PVOID)v13 != IopRootDeviceNode )
  {
    if ( !v13 || *(_DWORD *)(v13 + 300) == 790 )
    {
      Interface = -1073741130;
      goto LABEL_11;
    }
    Interface = PnpQueryInterface(*(_QWORD **)(v13 + 32), a2, a4, a3, a5, a6);
    if ( Interface != -1073741637 )
    {
      goto LABEL_11;
    }
    v13 = *(_QWORD *)(v13 + 16);
  }
  Interface = -1073741637;
LABEL_11:
  ObfDereferenceObjectWithTag(v12, 'IpnP');
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
  return Interface;
}
