/*
 * XREFs of NvmeControllerAllocateInternalBufferAllocation
 * Callers:
 *     NvmeControllerAllocateInternalBuffer
 * Callees:
 *     memset_0
 *     RaidDmaAllocateUncachedExtension
 *     RaidDmaGetAdapterInfo
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 */

__int64 __fastcall NvmeControllerAllocateInternalBufferAllocation(__int64 a1, PHYSICAL_ADDRESS *a2, __int64 a3)
{
  NODE_REQUIREMENT v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 result; // rax
  int v10; // [rsp+40h] [rbp-68h] BYREF
  int v11; // [rsp+44h] [rbp-64h] BYREF
  char v12; // [rsp+50h] [rbp-58h]

  v6 = 0x80000000;
  memset_0(&v11, 0, 0x54uLL);
  if ( a2[205].LowPart )
  {
    return 0LL;
  }
  if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 1144)) )
  {
    result = RaidInitializeDma(v7, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 176, v8, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = 1;
    if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 1144), (__int64)&v10) >= 0 && (v12 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 976) |= 8u;
    }
  }
  v10 = 1;
  if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 1144), (__int64)&v10) >= 0 && (v12 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 976) |= 8u;
  }
  if ( !a3 )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(a3 + 220) & 4) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 1008);
  }
  if ( *(_BYTE *)(a3 + 144) == 2 )
  {
    if ( *(_QWORD *)(a1 + 1360) < 0x100000000uLL )
    {
      *(_QWORD *)(a1 + 1360) = -1LL;
    }
    *(_QWORD *)(a1 + 1376) = 0x100000000LL;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a3 + 144) == 3 )
  {
    if ( *(_QWORD *)(a1 + 1360) < 0x100000000uLL )
    {
      *(_QWORD *)(a1 + 1360) = -1LL;
    }
    *(_QWORD *)(a1 + 1376) = 0LL;
LABEL_21:
    *(_QWORD *)(a1 + 1392) = -1LL;
  }
LABEL_22:
  result = RaidDmaAllocateUncachedExtension(
             a1 + 1144,
             0x2000u,
             *(PHYSICAL_ADDRESS *)(a1 + 1368),
             *(PHYSICAL_ADDRESS *)(a1 + 1360),
             *(PHYSICAL_ADDRESS *)(a1 + 1376),
             *(_DWORD *)(a1 + 1352),
             v6,
             a2 + 203);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  if ( v6 != 0x80000000 )
  {
    result = RaidDmaAllocateUncachedExtension(
               a1 + 1144,
               0x2000u,
               *(PHYSICAL_ADDRESS *)(a1 + 1368),
               *(PHYSICAL_ADDRESS *)(a1 + 1360),
               *(PHYSICAL_ADDRESS *)(a1 + 1376),
               *(_DWORD *)(a1 + 1352),
               0x80000000,
               a2 + 203);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
