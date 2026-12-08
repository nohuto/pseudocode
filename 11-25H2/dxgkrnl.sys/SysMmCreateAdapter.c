/*
 * XREFs of ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     DpiFdoCreateSysMmAdapter
 * Callees:
 *     ??$SmmInitializeSpinLock@$00@@YAXPEAU?$SYSMM_SPINLOCK@$00@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmInitializeIommu@@YAXPEAUSYSMM_IOMMU@@PEBUSYSMM_ADAPTER_CREATE_PARAMS@@@Z
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     SmmCreateHardwareReservedRanges
 *     SmmInitializeDmaDevices
 */

__int64 __fastcall SysMmCreateAdapter(
        struct _DEVICE_OBJECT *a1,
        struct _DEVICE_OBJECT *const *a2,
        unsigned int a3,
        const struct _DXGK_PHYSICAL_MEMORY_RANGE *a4,
        unsigned int a5,
        unsigned int a6,
        const struct SYSMM_ADAPTER_CREATE_PARAMS *a7,
        struct SYSMM_ADAPTER **a8)
{
  __int64 v10; // r15
  unsigned __int64 v11; // rbx
  char v12; // bp
  PVOID v14; // rax
  __int64 v15; // rdi
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rbx
  PVOID Pool2; // rax
  __int64 v20; // rdx
  int HardwareReservedRanges; // ebx
  __int64 v22; // r8
  struct _DEVICE_OBJECT *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // rbp
  int LogicalAllocator; // eax
  unsigned int v35; // ebp
  __int64 v36; // r14
  int v37; // eax
  int v38; // eax
  unsigned int v39; // r14d
  __int64 v40; // r15
  struct SYSMM_LOGICAL_BLOCK **v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  int LogicalAddressAt; // eax
  __int128 SystemInformation; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+70h] [rbp-48h]

  v10 = a3;
  v11 = *(_QWORD *)a7;
  v47 = 0LL;
  SystemInformation = 0LL;
  if ( ZwQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL) >= 0 && v11 >= v47 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (*((_DWORD *)a7 + 4) & 4) == 0 )
    {
      return 3221225473LL;
    }
    if ( (dword_14016D780 & 0x400) != 0 )
    {
      return 3221225659LL;
    }
  }
  v14 = operator new(0x1A0uLL, 0x30737844u, POOL_FLAG_NON_PAGED);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    _InterlockedIncrement(&dword_14016D7A8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 524;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate SYSMM_ADAPTER",
      524LL,
      0LL,
      0LL,
      0LL,
      0LL);
    HardwareReservedRanges = -1073741801;
    goto LABEL_65;
  }
  memset(v14, 0, 0x1A0uLL);
  *(_QWORD *)(v15 + 280) = 0LL;
  *(_DWORD *)(v15 + 256) = 56;
  *(_QWORD *)(v15 + 288) = 4096LL;
  *(_DWORD *)(v15 + 16) = a6;
  *(_QWORD *)v15 = a1;
  *(_QWORD *)(v15 + 392) = 0LL;
  *(_DWORD *)(v15 + 24) = v10;
  *(_QWORD *)(v15 + 8) = *(_QWORD *)a7;
  *(_DWORD *)(v15 + 20) = 0;
  v16 = *((_DWORD *)a7 + 3) & 1;
  *(_DWORD *)(v15 + 20) = v16;
  v17 = *((_DWORD *)a7 + 3) & 2;
  *(_QWORD *)(v15 + 384) = 0LL;
  *(_DWORD *)(v15 + 20) = v16 | v17;
  *(_DWORD *)(v15 + 32) = *((_DWORD *)a7 + 2);
  *(_QWORD *)(v15 + 400) = 0LL;
  *(_DWORD *)(v15 + 28) = a5;
  SmmInitializeSpinLock<1>((_DWORD *)(v15 + 36));
  *(_QWORD *)(v15 + 48) = v15 + 40;
  *(_QWORD *)(v15 + 40) = v15 + 40;
  SmmInitializeIommu((struct SYSMM_IOMMU *)(v15 + 64), a7);
  v18 = v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * v10, '7sxD');
  *(_QWORD *)(v15 + 392) = Pool2;
  if ( Pool2 )
  {
    if ( (_DWORD)v10 )
    {
      v22 = 0LL;
      do
      {
        v23 = *a2;
        v22 += 24LL;
        ++a2;
        *(_QWORD *)(v22 + *(_QWORD *)(v15 + 392) - 8) = v23;
        --v18;
      }
      while ( v18 );
    }
    HardwareReservedRanges = SmmCreateHardwareReservedRanges(v15, (__int128 *)a4, a5);
    if ( HardwareReservedRanges < 0 )
    {
      goto LABEL_11;
    }
    if ( (*((_DWORD *)a7 + 3) & 1) == 0 )
    {
      HardwareReservedRanges = SmmInitializeDmaDevices((struct SYSMM_ADAPTER *)v15, v20, v24, v25);
      if ( HardwareReservedRanges < 0 )
      {
        goto LABEL_11;
      }
      if ( (*((_DWORD *)a7 + 3) & 2) == 0 )
      {
        v26 = SmmUnblockDevice((struct SYSMM_ADAPTER *)v15);
        HardwareReservedRanges = v26;
        if ( v26 < 0 )
        {
          WdLogSingleEntry1(4LL, v26);
          WdLogGlobalForLineNumber = 589;
          goto LABEL_11;
        }
        v27 = *(_DWORD *)(v15 + 88);
        if ( (v27 & 8) != 0 )
        {
          v28 = SysMmEnableIommu(v15, 0x80u);
          HardwareReservedRanges = v28;
          if ( v28 < 0 )
          {
            WdLogSingleEntry1(3LL, v28);
            WdLogGlobalForLineNumber = 605;
            goto LABEL_11;
          }
          *(_DWORD *)(v15 + 92) |= 2u;
        }
        else if ( (v27 & 0x10) != 0 )
        {
          v29 = SysMmEnableIommu(v15, 0x100u);
          HardwareReservedRanges = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry1(3LL, v29);
            WdLogGlobalForLineNumber = 616;
            goto LABEL_11;
          }
          *(_DWORD *)(v15 + 92) |= 4u;
        }
        if ( (dword_14016D780 & 3) != 0 )
        {
          v30 = SysMmEnableIommu(v15, 8u);
          HardwareReservedRanges = v30;
          if ( v30 < 0 )
          {
            if ( (dword_14016D780 & 3) != 2 )
            {
              goto LABEL_11;
            }
            WdLogSingleEntry1(4LL, v30);
            WdLogGlobalForLineNumber = 634;
          }
        }
        if ( (*(_DWORD *)(v15 + 88) & 2) != 0 )
        {
          v31 = SysMmEnableIommu(v15, 0x20u);
          HardwareReservedRanges = v31;
          if ( v31 < 0 )
          {
            WdLogSingleEntry1(3LL, v31);
            WdLogGlobalForLineNumber = 654;
            goto LABEL_11;
          }
        }
        if ( !v12
          || (dword_14016D780 & 0x80u) != 0 && (*((_DWORD *)a7 + 4) & 4) != 0
          || (*(_DWORD *)(v15 + 88) & 0x10) != 0 )
        {
          if ( (*((_DWORD *)a7 + 4) & 4) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 670;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pCreateParams->Iommu.DmaRemappingSupported",
              670LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(v15 + 92) |= 1u;
          v32 = 0xFFFFFFFFFFFFLL;
          if ( *(_QWORD *)a7 < 0xFFFFFFFFFFFFuLL )
          {
            v32 = *(_QWORD *)a7;
          }
          v33 = v32 + 1;
          LogicalAllocator = SmmCreateLogicalAllocator(v32 + 1, (struct SYSMM_LOGICAL_ALLOCATOR **)(v15 + 384));
          HardwareReservedRanges = LogicalAllocator;
          if ( LogicalAllocator < 0 )
          {
            WdLogSingleEntry1(4LL, LogicalAllocator);
            WdLogGlobalForLineNumber = 683;
            goto LABEL_11;
          }
          if ( (unsigned int)Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledDeviceUsageNoInline() )
          {
            v39 = 0;
            if ( a5 )
            {
              v40 = 0LL;
              while ( 1 )
              {
                v41 = (struct SYSMM_LOGICAL_BLOCK **)(v40 + *(_QWORD *)(v15 + 400));
                v42 = (__int64)*v41;
                if ( (unsigned __int64)*v41 < v33 )
                {
                  v43 = (__int64)v41[1];
                  if ( v42 + v43 > v33 )
                  {
                    v43 = v33 - v42;
                  }
                  LogicalAddressAt = SmmAllocateLogicalAddressAt(
                                       *(struct SYSMM_LOGICAL_ALLOCATOR **)(v15 + 384),
                                       v42,
                                       v43,
                                       v41,
                                       v41 + 2);
                  HardwareReservedRanges = LogicalAddressAt;
                  if ( LogicalAddressAt < 0 )
                  {
                    break;
                  }
                }
                ++v39;
                v40 += 24LL;
                if ( v39 >= a5 )
                {
                  goto LABEL_51;
                }
              }
              WdLogSingleEntry1(4LL, LogicalAddressAt);
              WdLogGlobalForLineNumber = 717;
              goto LABEL_11;
            }
          }
          else
          {
            v35 = 0;
            if ( a5 )
            {
              v36 = 0LL;
              while ( 1 )
              {
                v37 = SmmAllocateLogicalAddressAt(
                        *(struct SYSMM_LOGICAL_ALLOCATOR **)(v15 + 384),
                        *(_QWORD *)(v36 + *(_QWORD *)(v15 + 400)),
                        *(_QWORD *)(v36 + *(_QWORD *)(v15 + 400) + 8),
                        (const void *)(v36 + *(_QWORD *)(v15 + 400)),
                        (struct SYSMM_LOGICAL_BLOCK **)(v36 + *(_QWORD *)(v15 + 400) + 16));
                HardwareReservedRanges = v37;
                if ( v37 < 0 )
                {
                  break;
                }
                ++v35;
                v36 += 24LL;
                if ( v35 >= a5 )
                {
                  goto LABEL_51;
                }
              }
              WdLogSingleEntry1(4LL, v37);
              WdLogGlobalForLineNumber = 740;
              goto LABEL_11;
            }
          }
LABEL_51:
          v38 = SysMmEnableIommu(v15, 2u);
          HardwareReservedRanges = v38;
          if ( v38 < 0 )
          {
            WdLogSingleEntry1(4LL, v38);
            WdLogGlobalForLineNumber = 754;
            goto LABEL_11;
          }
        }
      }
    }
    *a8 = (struct SYSMM_ADAPTER *)v15;
    return 0LL;
  }
  _InterlockedIncrement(&dword_14016D7A8);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 550;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate SYSMM_PHYSICAL_ADAPTER array",
    550LL,
    0LL,
    0LL,
    0LL,
    0LL);
  HardwareReservedRanges = -1073741801;
LABEL_11:
  SysMmDestroyAdapter((struct SYSMM_ADAPTER *)v15, v20);
LABEL_65:
  *a8 = 0LL;
  return (unsigned int)HardwareReservedRanges;
}
