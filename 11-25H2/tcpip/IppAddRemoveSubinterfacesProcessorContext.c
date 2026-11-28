/*
 * XREFs of IppAddRemoveSubinterfacesProcessorContext @ 0x140177664
 * Callers:
 *     IppAddRemoveInterfaceProcessorContext @ 0x140177528 (IppAddRemoveInterfaceProcessorContext.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 */

__int64 __fastcall IppAddRemoveSubinterfacesProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r15
  _QWORD *v4; // r14
  unsigned int v5; // edi
  _QWORD *i; // rbx
  void **v8; // rax
  void *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2;
  v4 = (_QWORD *)(a1 + 352);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 296, &LockHandle);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        if ( a3 != 2 )
        {
          v5 = -1073741811;
          break;
        }
        v8 = (void **)i[4];
        v9 = v8[v3];
        if ( v9 != *v8 )
        {
          ExFreePoolWithTag(v9, 0);
          *(_QWORD *)(i[4] + 8 * v3) = *(_QWORD *)i[4];
        }
      }
    }
    else if ( *(_QWORD *)(i[4] + 8 * v3) == *(_QWORD *)i[4] )
    {
      *(_QWORD *)(i[4] + 8 * v3) = ExAllocatePool2(64LL, 128LL, 1769164873LL);
      v11 = (_QWORD *)i[4];
      if ( !v11[v3] )
      {
        v5 = -1073741670;
        v11[v3] = *v11;
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v10,
            L"subinterface statistics (IPNG)");
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v5;
}
