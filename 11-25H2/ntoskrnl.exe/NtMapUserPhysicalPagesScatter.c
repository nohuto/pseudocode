/*
 * XREFs of NtMapUserPhysicalPagesScatter
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MiAllocatePool
 *     MiCaptureUlongPtrArray
 *     MiFreePhysicalPageChain
 *     MiGetAweNode
 *     MiLockAwePagesShared
 *     MiLockAweVadsShared
 *     MiPageChainCount
 *     MiReferenceIncomingPhysicalPages
 *     MiUnlockAweVadsShared
 *     MiWriteAwePtes
 */

NTSTATUS NtMapUserPhysicalPagesScatter(PVOID *VirtualAddresses, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  struct _KTHREAD *CurrentThread; // r13
  int IsEnabledDeviceUsageNoInline; // r12d
  SIZE_T v9; // r15
  unsigned __int64 *Pool; // r14
  ULONG_PTR v11; // rdx
  unsigned __int64 *v12; // rsi
  NTSTATUS v13; // edi
  unsigned __int64 v14; // rbx
  ULONG_PTR v15; // r15
  _QWORD *AweNode; // rax
  __int64 v17; // r12
  _KPROCESS *v18; // r15
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 *v22; // rax
  int v23; // r11d
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rcx
  _QWORD *v27; // rax
  int v28; // eax
  ULONG_PTR v29; // rbx
  __int64 v30; // [rsp+40h] [rbp-2088h]
  ULONG_PTR v31; // [rsp+48h] [rbp-2080h]
  unsigned __int64 *v32; // [rsp+50h] [rbp-2078h]
  unsigned __int64 *v33; // [rsp+58h] [rbp-2070h]
  __int64 v34; // [rsp+60h] [rbp-2068h]
  __int128 v35; // [rsp+68h] [rbp-2060h] BYREF
  __int64 v36; // [rsp+78h] [rbp-2050h]
  _BYTE P[4096]; // [rsp+80h] [rbp-2048h] BYREF
  char v38; // [rsp+1080h] [rbp-1048h] BYREF

  memset_0(P, 0, sizeof(P));
  v36 = 0LL;
  v35 = 0LL;
  if ( NumberOfPages > 0xFFFFFFFFFFFFFLL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v31 = 0LL;
  v30 = 0LL;
  CurrentThread = KeGetCurrentThread();
  IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline();
  v9 = NumberOfPages;
  Pool = (unsigned __int64 *)P;
  v11 = 8 * NumberOfPages;
  v12 = (unsigned __int64 *)((unsigned __int64)UserPfnArray & -(__int64)(IsEnabledDeviceUsageNoInline != 0));
  if ( NumberOfPages > 0x200 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      v11 = 16 * NumberOfPages;
      if ( (unsigned __int64)UserPfnArray <= 1 )
      {
        v11 = 8 * NumberOfPages;
      }
    }
    else if ( UserPfnArray )
    {
      v11 = 16 * NumberOfPages;
    }
    Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, v11, 2001890637);
    if ( !Pool )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v32 = Pool;
  v13 = MiCaptureUlongPtrArray(Pool, (unsigned int *)VirtualAddresses, NumberOfPages);
  if ( v13 < 0 )
  {
    goto LABEL_52;
  }
  if ( !NumberOfPages )
  {
    return 0;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned __int64)UserPfnArray <= 1 )
    {
      goto LABEL_22;
    }
  }
  else if ( !UserPfnArray )
  {
    goto LABEL_22;
  }
  v12 = (unsigned __int64 *)&v38;
  if ( NumberOfPages > 0x200 )
  {
    v12 = &Pool[v9];
  }
  v13 = MiCaptureUlongPtrArray(v12, (unsigned int *)UserPfnArray, NumberOfPages);
  if ( v13 < 0 )
  {
LABEL_52:
    v17 = v30;
LABEL_53:
    v15 = v31;
    goto LABEL_54;
  }
LABEL_22:
  v14 = *Pool;
  v33 = &Pool[v9];
  v13 = 0;
  v31 = MiLockAweVadsShared((__int64)CurrentThread);
  v15 = v31;
  AweNode = MiGetAweNode(v14);
  if ( AweNode && (AweNode[5] & 3) == 0 )
  {
    v18 = (_KPROCESS *)AweNode[4];
    v30 = (__int64)AweNode;
    v19 = *(_DWORD *)(AweNode[3] + 48LL) & 0x4200000;
    v20 = MiPageChainCount(v18);
    v34 = v20;
    v22 = Pool;
    v23 = -1073741585;
    while ( 1 )
    {
      v24 = *v22;
      if ( v20 == 1 )
      {
        v25 = *v22;
      }
      else
      {
        v26 = v20 << 12;
        if ( ((v26 - 1) & v24) != 0 )
        {
          goto LABEL_51;
        }
        v25 = v26 + v24 - 1;
      }
      if ( v24 < (*(unsigned int *)(v21 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v21 + 32) << 32)) << 12
        || v25 > (((*(unsigned int *)(v21 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v21 + 33) << 32)) << 12) | 0xFFF) )
      {
        v27 = MiGetAweNode(v24);
        if ( !v27 || (v27[5] & 3) != 0 || (_KPROCESS *)v27[4] != v18 )
        {
LABEL_51:
          v13 = v23;
          goto LABEL_52;
        }
        v21 = v27[3];
        v28 = *(_DWORD *)(v21 + 48) & 0x4200000;
        if ( v19 == 69206016 )
        {
          if ( v28 != 69206016 )
          {
            v13 = v23;
          }
        }
        else if ( v28 == 69206016 )
        {
          v13 = v23;
        }
      }
      v22 = v32 + 1;
      v32 = v22;
      if ( v22 >= v33 )
      {
        break;
      }
      v20 = v34;
    }
    v29 = MiLockAwePagesShared((__int64)v18, CurrentThread);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (unsigned __int64)v12 <= 1 )
      {
LABEL_44:
        v17 = v30;
        goto LABEL_45;
      }
    }
    else if ( !v12 )
    {
      goto LABEL_44;
    }
    v17 = v30;
    v13 = MiReferenceIncomingPhysicalPages(
            (__int64)v18,
            (__int64)v12,
            NumberOfPages,
            (__int64)Pool,
            (__int64)&v35,
            v30,
            0LL);
    if ( v13 < 0 )
    {
LABEL_46:
      if ( v29 )
      {
        MiUnlockAweVadsShared(CurrentThread, v29);
      }
      goto LABEL_53;
    }
LABEL_45:
    MiWriteAwePtes(v17, (__int64)v12, NumberOfPages, (__int64)Pool, 0LL, 1, (__int64)&v35);
    goto LABEL_46;
  }
  v17 = 0LL;
  v13 = STATUS_INVALID_PARAMETER_1;
LABEL_54:
  if ( (_QWORD)v35 )
  {
    MiFreePhysicalPageChain(*(_QWORD *)(v17 + 32), (_QWORD **)&v35);
  }
  if ( v15 )
  {
    MiUnlockAweVadsShared(CurrentThread, v15);
  }
  if ( Pool != (unsigned __int64 *)P )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  return v13;
}
