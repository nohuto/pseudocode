/*
 * XREFs of IppAddRemoveInterfaceProcessorContext
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler
 * Callees:
 *     IppAddRemoveSubinterfacesProcessorContext
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireWriteLockAtDpcLevel
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  void **v7; // rax
  void *v8; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
    v6 = IppAddRemoveSubinterfacesProcessorContext(a1, v3, a3);
    goto LABEL_8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 896) + 8 * v3) != **(_QWORD **)(a1 + 896) )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 896) + 8 * v3) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'fiPI');
  v11 = *(_QWORD **)(a1 + 896);
  if ( v11[v3] )
  {
    goto LABEL_7;
  }
  v6 = -1073741670;
  v11[v3] = *v11;
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"interface statistics (IPNG)");
  }
LABEL_8:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
