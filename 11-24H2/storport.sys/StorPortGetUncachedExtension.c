/*
 * XREFs of StorPortGetUncachedExtension
 * Callers:
 *     StorPortGetUncachedExtensionVrfy
 * Callees:
 *     MiniportGetNvmeAdapter
 *     NVMeGetUncachedExtensionEx
 *     RaidDmaAllocateUncachedExtension
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaMiniportGetRaidAdapter
 *     StorAllocateContiguousIoResources
 *     StorpUpdateUncachedExtensionAllocationRegion
 */

__int64 __fastcall StorPortGetUncachedExtension(__int64 a1, __int64 a2, unsigned int a3)
{
  _BYTE *v3; // rcx
  NODE_REQUIREMENT v4; // esi
  __int64 NvmeAdapter; // rax
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 RaidAdapter; // rax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  bool v24; // zf
  __int64 v25; // rax
  NODE_REQUIREMENT v26; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_BYTE **)(a1 - 16);
  v4 = 0x80000000;
  v26 = 0x80000000;
  if ( (v3[248] & 1) == 0 )
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v3);
    v13 = RaidAdapter;
    if ( !RaidAdapter )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(RaidAdapter + 928) )
    {
      return *(_QWORD *)(v13 + 912);
    }
    v14 = RaidAdapter + 880;
    if ( !RaidIsDmaInitialized((_QWORD *)(RaidAdapter + 880))
      && (int)RaidInitializeDma(v15, *(_DEVICE_OBJECT **)(v13 + 32), v13 + 384, v16, (*(_BYTE *)(v13 + 108) & 4) != 0) < 0 )
    {
      return 0LL;
    }
    if ( a2 )
    {
      if ( (*(_DWORD *)(a2 + 220) & 4) != 0 )
      {
        v4 = *(_DWORD *)(v13 + 4656);
        v26 = v4;
      }
      if ( *(_BYTE *)(a2 + 144) == 2 )
      {
        if ( *(_QWORD *)(v13 + 4288) < 0x100000000uLL )
        {
          *(_QWORD *)(v13 + 4288) = -1LL;
        }
        *(_QWORD *)(v13 + 4304) = 0x100000000LL;
      }
      else
      {
        if ( *(_BYTE *)(a2 + 144) != 3 )
        {
          if ( *(_BYTE *)(a2 + 144) == 4 )
          {
            v17 = *(_QWORD *)(v13 + 4288);
            v18 = v17;
            if ( v17 < 0x100000000LL )
            {
              *(_QWORD *)(v13 + 4288) = -1LL;
              v17 = -1LL;
              v18 = -1LL;
            }
            v19 = v18;
            if ( HighestPhysicalAddress != -1 )
            {
              if ( (_DWORD)HighestPhysicalAddress )
              {
                if ( (unsigned __int64)HighestPhysicalAddress > 0x100000000LL )
                {
                  v20 = HighestPhysicalAddress & 0xFFFFFFFF00000000uLL;
                  if ( v17 >= (HighestPhysicalAddress & 0xFFFFFFFF00000000uLL) )
                  {
                    v19 = v20 - 1;
                    *(_QWORD *)(v13 + 4288) = v20 - 1;
                    v21 = (v20 - 1) & 0xFFFFFFFF00000000uLL;
                    if ( *(_QWORD *)(v13 + 4296) > v21 )
                    {
                      *(_QWORD *)(v13 + 4296) = v21;
                    }
                  }
                }
              }
            }
            *(_QWORD *)(v13 + 4304) = 0x100000000LL;
            *(_QWORD *)(v13 + 4320) = v19;
            StorpUpdateUncachedExtensionAllocationRegion((PHYSICAL_ADDRESS *)v13, &v26);
            v4 = v26;
          }
          goto LABEL_31;
        }
        if ( *(_QWORD *)(v13 + 4288) < 0x100000000uLL )
        {
          *(_QWORD *)(v13 + 4288) = -1LL;
        }
        *(_QWORD *)(v13 + 4304) = 0LL;
      }
      *(_QWORD *)(v13 + 4320) = -1LL;
    }
LABEL_31:
    if ( (int)RaidDmaAllocateUncachedExtension(
                v14,
                a3,
                *(PHYSICAL_ADDRESS *)(v13 + 4296),
                *(PHYSICAL_ADDRESS *)(v13 + 4288),
                *(PHYSICAL_ADDRESS *)(v13 + 4304),
                *(_DWORD *)(v13 + 4280),
                v4,
                (PHYSICAL_ADDRESS *)(v13 + 912)) >= 0
      || v4 != 0x80000000
      && (int)RaidDmaAllocateUncachedExtension(
                v14,
                a3,
                *(PHYSICAL_ADDRESS *)(v13 + 4296),
                *(PHYSICAL_ADDRESS *)(v13 + 4288),
                *(PHYSICAL_ADDRESS *)(v13 + 4304),
                *(_DWORD *)(v13 + 4280),
                0x80000000,
                (PHYSICAL_ADDRESS *)(v13 + 912)) >= 0 )
    {
      if ( *(_BYTE *)(a2 + 144) == 4 )
      {
        v22 = *(_QWORD *)(v13 + 920);
        v23 = v22 | 0xFFFFFFFFLL;
        v24 = *(_QWORD *)(v13 + 4296) == 0LL;
        *(_QWORD *)(v13 + 4312) = v22 & 0xFFFFFFFF00000000uLL;
        if ( v24 )
        {
          v22 &= 0xFFFFFFFF00000000uLL;
        }
        *(_QWORD *)(v13 + 4320) = v23;
        *(_QWORD *)(v13 + 4296) = v22;
        *(_QWORD *)(v13 + 4288) = v23;
        if ( !*(_QWORD *)(v13 + 120) )
        {
          v25 = 316LL;
          if ( *(_DWORD *)v13 != 1314275652 )
          {
            v25 = 524LL;
          }
          *(_QWORD *)(v13 + 120) = StorAllocateContiguousIoResources(
                                     ((*(_DWORD *)(v25 + v13) + 7) & 0xFFFFFFF8) + 1200,
                                     v22,
                                     (_QWORD *)v13);
        }
      }
      return *(_QWORD *)(v13 + 912);
    }
    return 0LL;
  }
  NvmeAdapter = MiniportGetNvmeAdapter(v3);
  v10 = 0LL;
  if ( NvmeAdapter )
  {
    return NVMeGetUncachedExtensionEx(NvmeAdapter, v8, v9);
  }
  return v10;
}
