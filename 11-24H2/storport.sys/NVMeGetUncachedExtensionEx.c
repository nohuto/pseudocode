/*
 * XREFs of NVMeGetUncachedExtensionEx
 * Callers:
 *     StorPortGetUncachedExtension
 * Callees:
 *     memset_0
 *     RaidDmaAllocateUncachedExtension
 *     RaidDmaGetAdapterInfo
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 */

__int64 __fastcall NVMeGetUncachedExtensionEx(__int64 a1, __int64 a2, unsigned int a3)
{
  NODE_REQUIREMENT v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  bool v12; // zf
  _DWORD v13[4]; // [rsp+40h] [rbp-78h] BYREF
  char v14; // [rsp+50h] [rbp-68h]

  v6 = 0x80000000;
  memset_0(v13, 0, 0x58uLL);
  if ( *(_DWORD *)(a1 + 1336) )
  {
    return *(_QWORD *)(a1 + 1320);
  }
  if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 1144)) )
  {
    if ( (int)RaidInitializeDma(v7, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 176, v8, 1) < 0 )
    {
      return 0LL;
    }
    v13[0] = 1;
    if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 1144), (__int64)v13) >= 0 && (v14 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 976) |= 8u;
    }
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 220) & 4) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 1008);
    }
    if ( *(_BYTE *)(a2 + 144) == 2 )
    {
      if ( *(_QWORD *)(a1 + 1360) < 0x100000000uLL )
      {
        *(_QWORD *)(a1 + 1360) = -1LL;
      }
      *(_QWORD *)(a1 + 1376) = 0x100000000LL;
    }
    else
    {
      if ( *(_BYTE *)(a2 + 144) != 3 )
      {
        goto LABEL_19;
      }
      if ( *(_QWORD *)(a1 + 1360) < 0x100000000uLL )
      {
        *(_QWORD *)(a1 + 1360) = -1LL;
      }
      *(_QWORD *)(a1 + 1376) = 0LL;
    }
    *(_QWORD *)(a1 + 1392) = -1LL;
  }
LABEL_19:
  if ( (int)RaidDmaAllocateUncachedExtension(
              a1 + 1144,
              a3,
              *(PHYSICAL_ADDRESS *)(a1 + 1368),
              *(PHYSICAL_ADDRESS *)(a1 + 1360),
              *(PHYSICAL_ADDRESS *)(a1 + 1376),
              *(_DWORD *)(a1 + 1352),
              v6,
              (PHYSICAL_ADDRESS *)(a1 + 1320)) < 0
    && (v6 == 0x80000000
     || (int)RaidDmaAllocateUncachedExtension(
               a1 + 1144,
               a3,
               *(PHYSICAL_ADDRESS *)(a1 + 1368),
               *(PHYSICAL_ADDRESS *)(a1 + 1360),
               *(PHYSICAL_ADDRESS *)(a1 + 1376),
               *(_DWORD *)(a1 + 1352),
               0x80000000,
               (PHYSICAL_ADDRESS *)(a1 + 1320)) < 0) )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a2 + 144) == 4 )
  {
    v10 = *(_QWORD *)(a1 + 1328);
    v11 = v10 | 0xFFFFFFFFLL;
    *(_QWORD *)(a1 + 1384) = v10 & 0xFFFFFFFF00000000uLL;
    v12 = *(_QWORD *)(a1 + 1368) == 0LL;
    *(_QWORD *)(a1 + 1392) = v10 | 0xFFFFFFFFLL;
    if ( v12 )
    {
      v10 &= 0xFFFFFFFF00000000uLL;
    }
    *(_QWORD *)(a1 + 1360) = v11;
    *(_QWORD *)(a1 + 1368) = v10;
  }
  return *(_QWORD *)(a1 + 1320);
}
