/*
 * XREFs of IppAddRemoveInterfaceProcessorContext @ 0x140177738
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x140177D8C (IppInterfaceListProcessorAddRemoveHandler.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x140177874 (IppAddRemoveSubinterfacesProcessorContext.c)
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  void **v7; // rax
  void *v8; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        v6 = -1073741811;
        goto LABEL_8;
      }
      v7 = *(void ***)(a1 + 896);
      v8 = v7[v3];
      if ( v8 != *v7 )
      {
        ExFreePoolWithTag(v8, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 896) + 8 * v3) = **(_QWORD **)(a1 + 896);
      }
    }
LABEL_7:
    v6 = IppAddRemoveSubinterfacesProcessorContext(a1, (unsigned int)v3, a3);
    goto LABEL_8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 896) + 8 * v3) != **(_QWORD **)(a1 + 896) )
    goto LABEL_7;
  *(_QWORD *)(*(_QWORD *)(a1 + 896) + 8 * v3) = ExAllocatePool2(64LL, 64LL, 1718177865LL);
  v11 = *(_QWORD **)(a1 + 896);
  if ( v11[v3] )
    goto LABEL_7;
  v6 = -1073741670;
  v11[v3] = *v11;
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v10,
      L"interface statistics (IPNG)");
LABEL_8:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
