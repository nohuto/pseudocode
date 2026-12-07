/*
 * XREFs of IppCreateForwardPath
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IpIpsProviderFindNextHop
 *     IppFindNextHopInFwdCacheOrRouteTable
 * Callees:
 *     CarAcquireCacheAwareReference
 *     Feature_277588282__private_IsEnabledDeviceUsageNoInline
 *     IppPathSetStartOrContinueTimer
 *     IppPrunePathSetUnderLock
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplAllocateFromLookasideListProcessor
 *     RtlAcquireScalableWriteLockAtDpcLevel
 *     RtlRestructureHashTable
 */

void __fastcall IppCreateForwardPath(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // rcx
  char *v13; // r15
  size_t v14; // r14
  char *v15; // rax
  __int64 v16; // r8
  char *v17; // rdi
  char *v18; // rbp
  __int64 v19; // rbp
  unsigned int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // r9
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v26; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int LockArray_high; // [rsp+80h] [rbp+8h]

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = (char *)PplAllocateFromLookasideListProcessor(*(_QWORD *)(v9 + 20168), (unsigned __int16)LockArray_high);
  v17 = v15;
  if ( v15 )
  {
    memset(v15, 0, 0x80uLL);
    v18 = v17 + 128;
    memmove(v17 + 128, a3, v14);
    if ( a2 )
    {
      v13 = &v18[v14];
      memmove(&v18[v14], a2, v14);
    }
    *((_WORD *)v17 + 60) = LockArray_high;
    *((_DWORD *)v17 + 19) = a5;
    *((_QWORD *)v17 + 8) = v13;
    v17[80] = a6;
    *((_DWORD *)v17 + 18) = a7;
    *((_DWORD *)v17 + 6) = 1885761609;
    *((_DWORD *)v17 + 12) = a4;
    *((_QWORD *)v17 + 7) = v18;
    *((_QWORD *)v17 + 11) = 1LL;
    *((_DWORD *)v17 + 24) = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v17 + 13) = a8;
    if ( *(_DWORD *)a8 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a8 + 32), 1);
    }
    else if ( *(_DWORD *)a8 == 1701736521 )
    {
      IppReferenceNeighborEx(a8, 1);
    }
    v19 = *((_QWORD *)v17 + 8);
    v20 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v17 + 7),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v21 = v20;
    if ( v19 )
    {
      v21 = RtlCompute37Hash(v20, v19, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    }
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1280, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v17,
      v21 | 0x80000000LL,
      0LL);
    v23 = *(_QWORD **)(a1 + 1672);
    v24 = v17 + 32;
    if ( *v23 != a1 + 1664 )
    {
      __fastfail(3u);
    }
    *v24 = a1 + 1664;
    *((_QWORD *)v17 + 5) = v23;
    *v23 = v24;
    *(_QWORD *)(a1 + 1672) = v24;
    if ( (Feature_277588282__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_277588282__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_277588282__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      v17[112] |= 1u;
    }
    if ( *(_DWORD *)(a1 + 1644) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1604)) )
    {
      IppPrunePathSetUnderLock(a1, a1 + 1280, 2u);
    }
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), 110, 90, v22, 0x80u);
    if ( (Feature_277588282__private_featureState & 0x10) != 0 )
    {
      v26 = Feature_277588282__private_featureState & 1;
    }
    else
    {
      v26 = Feature_277588282__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v26 )
    {
      v17[112] |= 1u;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppPathSetStartOrContinueTimer(
      (_DWORD *)(a1 + 1280),
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
      1);
  }
  else if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"forward path (IPNG)");
  }
}
