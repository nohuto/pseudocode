/*
 * XREFs of NtMapUserPhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline
 *     MiAllocatePool
 *     MiCaptureUlongPtrArray
 *     MiFreePhysicalPageChain
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetPteAddress
 *     MiLockAwePagesShared
 *     MiLockAweVadsShared
 *     MiPageChainCount
 *     MiPageSizeToPteLevel
 *     MiReferenceIncomingPhysicalPages
 *     MiUnlockAweVadsShared
 *     MiWriteAwePtes
 */

NTSTATUS NtMapUserPhysicalPages(PVOID VirtualAddress, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v6; // rsi
  ULONG_PTR v7; // r15
  __int64 v8; // r14
  _QWORD *Pool; // rdi
  NTSTATUS v10; // ebx
  _QWORD *AweNode; // rax
  _KPROCESS *v13; // rbx
  unsigned __int64 AweViewPageSize; // r9
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r11
  unsigned __int64 v18; // r8
  unsigned __int64 PteAddress; // rax
  int v20; // r10d
  bool i; // zf
  int v22; // r10d
  __int64 v23; // r15
  ULONG_PTR v24; // rsi
  int v25; // [rsp+40h] [rbp-1078h]
  ULONG_PTR v26; // [rsp+48h] [rbp-1070h]
  __int128 v27; // [rsp+50h] [rbp-1068h] BYREF
  __int64 v28; // [rsp+60h] [rbp-1058h]
  _BYTE P[4096]; // [rsp+70h] [rbp-1048h] BYREF

  v28 = 0LL;
  v27 = 0LL;
  if ( NumberOfPages - 1 <= 0xFFFFFFFFFFFFELL )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL;
    v7 = 0LL;
    v8 = 0LL;
    if ( (unsigned int)Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = 1;
      Pool = UserPfnArray;
      if ( (unsigned __int64)UserPfnArray <= 1 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v25 = 0;
      Pool = 0LL;
      if ( !UserPfnArray )
      {
        goto LABEL_9;
      }
    }
    if ( NumberOfPages > 0x200 )
    {
      Pool = MiAllocatePool(0x40uLL, 8 * NumberOfPages, 2001890637);
      if ( !Pool )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      Pool = P;
    }
    v10 = MiCaptureUlongPtrArray(Pool, (unsigned int *)UserPfnArray, NumberOfPages);
    if ( v10 < 0 )
    {
LABEL_33:
      if ( (_QWORD)v27 )
      {
        MiFreePhysicalPageChain(*(_QWORD *)(v8 + 32), (_QWORD **)&v27);
      }
      if ( v7 )
      {
        MiUnlockAweVadsShared(CurrentThread, v7);
      }
      if ( v25 )
      {
        if ( (unsigned __int64)Pool > 1 )
        {
          goto LABEL_41;
        }
      }
      else if ( UserPfnArray )
      {
LABEL_41:
        if ( Pool != (_QWORD *)P )
        {
          ExFreePoolWithTag(Pool, 0);
        }
      }
      return v10;
    }
LABEL_9:
    v26 = MiLockAweVadsShared((__int64)CurrentThread);
    v7 = v26;
    AweNode = MiGetAweNode(v6);
    v8 = (__int64)AweNode;
    if ( !AweNode )
    {
      goto LABEL_10;
    }
    v13 = (_KPROCESS *)AweNode[4];
    AweViewPageSize = MiGetAweViewPageSize((__int64)AweNode);
    if ( !AweViewPageSize )
    {
      AweViewPageSize = MiPageChainCount(v13);
    }
    MiPageSizeToPteLevel(AweViewPageSize);
    if ( v16 != 1 && (((v15 << 12) - 1) & v6) != 0 )
    {
      goto LABEL_10;
    }
    v18 = v6 + ((v16 * NumberOfPages) << 12) - 1;
    if ( v18 <= v6 )
    {
      v10 = STATUS_INVALID_PARAMETER_2;
      goto LABEL_33;
    }
    if ( v6 < (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) << 12
      || v18 > (((*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32)) << 12) | 0xFFF) )
    {
LABEL_10:
      v10 = STATUS_INVALID_PARAMETER_1;
      goto LABEL_33;
    }
    PteAddress = MiGetPteAddress(v6);
    for ( i = v20 == 0; ; i = v22 == 1 )
    {
      v23 = PteAddress;
      if ( i )
      {
        break;
      }
      PteAddress = MiGetPteAddress(PteAddress);
    }
    v24 = MiLockAwePagesShared((__int64)v13, CurrentThread);
    if ( v25 )
    {
      if ( (unsigned __int64)Pool <= 1 )
      {
        goto LABEL_29;
      }
    }
    else if ( !Pool )
    {
      goto LABEL_29;
    }
    v10 = MiReferenceIncomingPhysicalPages((__int64)v13, (__int64)Pool, NumberOfPages, 0LL, (__int64)&v27, v8, v23);
    if ( v10 < 0 )
    {
LABEL_30:
      if ( v24 )
      {
        MiUnlockAweVadsShared(CurrentThread, v24);
      }
      v7 = v26;
      goto LABEL_33;
    }
LABEL_29:
    MiWriteAwePtes(v8, (__int64)Pool, NumberOfPages, 0LL, v23, 1, (__int64)&v27);
    v10 = 0;
    goto LABEL_30;
  }
  return STATUS_INVALID_PARAMETER_2;
}
