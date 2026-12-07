/*
 * XREFs of HalpDmaAllocateDomain
 * Callers:
 *     HalJoinDmaDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     HalpDmaGetReservedRegionsForHybridPassthroughDomain
 *     HalpDmaGetReservedRegionsForTranslateDomain
 *     HalpDmaReferenceDomainObject
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall HalpDmaAllocateDomain(__int64 a1)
{
  int v2; // esi
  __int64 v3; // r12
  unsigned __int64 v4; // r15
  __int64 *v5; // r14
  void *v6; // rax
  __int64 v7; // rdi
  KIRQL v8; // al
  __int64 *v9; // rcx
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // dl
  __int64 v13; // rdx
  unsigned __int8 v14; // cl
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r15d
  __int64 ReservedRegionsForTranslateDomain; // rax
  __int64 ReservedRegionsForDeviceResources; // rax
  __int64 *v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v25; // [rsp+30h] [rbp-10h]
  __int64 v26; // [rsp+38h] [rbp-8h]

  v2 = *(_DWORD *)(a1 + 520);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 144);
  v5 = 0LL;
  v6 = (void *)HalpMmAllocCtxAlloc(a1, 120LL);
  v7 = (__int64)v6;
  if ( !v6 )
  {
    return v7;
  }
  memset_0(v6, 0, 0x78uLL);
  v8 = KeAcquireSpinLockRaiseToDpc(&HalpDmaDomainListLock);
  v9 = (__int64 *)qword_140FC1BB8;
  if ( *(__int64 **)qword_140FC1BB8 != &HalpDmaDomainList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = &HalpDmaDomainList;
  *(_QWORD *)(v7 + 8) = v9;
  *v9 = v7;
  qword_140FC1BB8 = v7;
  KeReleaseSpinLock(&HalpDmaDomainListLock, v8);
  HalpDmaReferenceDomainObject(v7);
  v10 = HalpIommuDomainMaxInputBitWidth;
  *(_BYTE *)(v7 + 32) = *(_BYTE *)(a1 + 445);
  v26 = (-(__int64)(*(_BYTE *)(a1 + 153) != 0) & 0xFFFF0000LL) + 0x10000;
  if ( v2 == 2 )
  {
    v11 = v10;
    goto LABEL_16;
  }
  if ( !_BitScanReverse64((unsigned __int64 *)&v13, HalpMaximumPhysicalMemoryAddress) )
  {
    goto LABEL_11;
  }
  if ( (unsigned __int8)v13 < 0x1Eu )
  {
    v11 = 32;
    goto LABEL_12;
  }
  if ( (unsigned __int8)v13 >= 0x3Fu )
  {
LABEL_11:
    v11 = 64;
  }
  else
  {
    v11 = v13 + 2;
  }
LABEL_12:
  if ( v2 )
  {
    v14 = v11;
    if ( v11 > v10 )
    {
      v14 = v10;
    }
    v11 = v14;
  }
LABEL_16:
  if ( v11 < 0x40u )
  {
    v15 = (1LL << v11) - 1;
  }
  else
  {
    v15 = -1LL;
  }
  if ( v15 <= v4 )
  {
    v4 = v15;
  }
  v25 = v4;
  v16 = *(_QWORD *)(a1 + 544);
  if ( v16 && (int)guard_dispatch_icall_no_overrides(v16) < 0 )
  {
    goto LABEL_45;
  }
  if ( !v2 )
  {
    v18 = 1;
    goto LABEL_43;
  }
  v17 = (unsigned int)(v2 - 1);
  if ( v2 == 1 || (v17 = (unsigned int)(v2 - 2), v2 == 2) )
  {
    v18 = 0;
  }
  else
  {
    if ( v2 == 3 )
    {
      v18 = 0;
      goto LABEL_31;
    }
    v18 = 4;
  }
  if ( v2 == 1 )
  {
    goto LABEL_36;
  }
LABEL_31:
  if ( v2 == 3 )
  {
    ReservedRegionsForTranslateDomain = HalpDmaGetReservedRegionsForTranslateDomain(
                                          *(_QWORD *)(a1 + 536),
                                          (char *)(v7 + 33));
  }
  else
  {
    if ( v2 != 2 )
    {
      goto LABEL_36;
    }
    ReservedRegionsForTranslateDomain = HalpDmaGetReservedRegionsForHybridPassthroughDomain(v17);
  }
  v5 = (__int64 *)ReservedRegionsForTranslateDomain;
LABEL_36:
  ReservedRegionsForDeviceResources = HalpDmaGetReservedRegionsForDeviceResources(
                                        *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(a1 + 528),
                                        v2);
  v3 = ReservedRegionsForDeviceResources;
  if ( v5 )
  {
    v21 = (__int64 *)*v5;
    v22 = v5;
    if ( *v5 )
    {
      do
      {
        v22 = v21;
        v21 = (__int64 *)*v21;
      }
      while ( v21 );
    }
    *v22 = v3;
  }
  else
  {
    v5 = (__int64 *)ReservedRegionsForDeviceResources;
    v3 = 0LL;
  }
LABEL_43:
  if ( (int)guard_dispatch_icall_no_overrides(v18) < 0 )
  {
LABEL_45:
    HalpDmaDereferenceDomainObject((__int64 *)v7);
    v7 = 0LL;
    goto LABEL_46;
  }
  **(_QWORD **)(v7 + 40) = v7;
  *(_QWORD *)(v7 + 80) = 0LL;
  *(_QWORD *)(v7 + 16) = v25;
  *(_QWORD *)(v7 + 24) = v26;
  *(_DWORD *)(v7 + 48) = v2;
  *(_QWORD *)(v7 + 64) = 0LL;
  *(_QWORD *)(v7 + 72) = 0LL;
  *(_QWORD *)(v7 + 104) = 0LL;
  *(_QWORD *)(v7 + 96) = v7 + 88;
  *(_QWORD *)(v7 + 88) = v7 + 88;
LABEL_46:
  if ( v5 )
  {
    HalpMmAllocCtxFree(v23, (__int64)v5);
  }
  if ( v3 )
  {
    HalpMmAllocCtxFree(v23, v3);
  }
  return v7;
}
