/*
 * XREFs of IppCreateForwardPath @ 0x140135918
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplAllocateFromLookasideListProcessor @ 0x1400288C0 (PplAllocateFromLookasideListProcessor.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppPathSetStartOrContinueTimer @ 0x140044388 (IppPathSetStartOrContinueTimer.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1400F2EC0 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppPrunePathSetUnderLock @ 0x14013DFEC (IppPrunePathSetUnderLock.c)
 *     Feature_277588282__private_IsEnabledDeviceUsageNoInline @ 0x140178F00 (Feature_277588282__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppCreateForwardPath(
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
  __int64 result; // rax
  char *v19; // rbp
  __int64 v20; // rbp
  unsigned int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // r9
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v27; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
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
    v19 = v17 + 128;
    memmove(v17 + 128, a3, v14);
    if ( a2 )
    {
      v13 = &v19[v14];
      memmove(&v19[v14], a2, v14);
    }
    *((_WORD *)v17 + 60) = LockArray_high;
    *((_DWORD *)v17 + 19) = a5;
    *((_QWORD *)v17 + 8) = v13;
    v17[80] = a6;
    *((_DWORD *)v17 + 18) = a7;
    *((_DWORD *)v17 + 6) = 1885761609;
    *((_DWORD *)v17 + 12) = a4;
    *((_QWORD *)v17 + 7) = v19;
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
    v20 = *((_QWORD *)v17 + 8);
    v21 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v17 + 7),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v22 = v21;
    if ( v20 )
      v22 = RtlCompute37Hash(v21, v20, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1280, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v17,
      v22 | 0x80000000LL,
      0LL);
    v24 = *(_QWORD **)(a1 + 1672);
    v25 = v17 + 32;
    if ( *v24 != a1 + 1664 )
      __fastfail(3u);
    *v25 = a1 + 1664;
    *((_QWORD *)v17 + 5) = v24;
    *v24 = v25;
    *(_QWORD *)(a1 + 1672) = v25;
    if ( (Feature_277588282__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_277588282__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_277588282__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
      v17[112] |= 1u;
    if ( *(_DWORD *)(a1 + 1644) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1604)) )
      IppPrunePathSetUnderLock(a1, a1 + 1280, 2LL);
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), 110, 90, v23, 0x80u);
    if ( (Feature_277588282__private_featureState & 0x10) != 0 )
      v27 = Feature_277588282__private_featureState & 1;
    else
      v27 = Feature_277588282__private_IsEnabledDeviceUsageNoInline();
    if ( !v27 )
      v17[112] |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return IppPathSetStartOrContinueTimer((_DWORD *)(a1 + 1280), MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1);
  }
  else
  {
    result = (unsigned __int8)byte_1402338A3;
    if ( byte_1402338A3 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)&TCPIP_MEMORY_FAILURES,
               v16,
               L"forward path (IPNG)");
  }
  return result;
}
