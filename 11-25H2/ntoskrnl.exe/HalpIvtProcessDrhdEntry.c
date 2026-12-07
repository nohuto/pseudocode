/*
 * XREFs of HalpIvtProcessDrhdEntry
 * Callers:
 *     HalpIvtProcessDmarTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DmrEnumerateRmrrDomains
 *     DmrFreeRmrrTree
 *     DmrGetNextDrhdDeviceScope
 *     DmrValidateDeviceScope
 *     ExtEnvAllocateMemory
 *     ExtEnvFreeMemory
 *     ExtEnvRegisterIommu
 *     HalMapIoSpace
 *     HalpUnmapVirtualAddress
 *     HalRegisterPermanentAddressUsage
 *     HalSocRequestApi
 *     KeBugCheckEx
 *     memmove
 *     memset_0
 *     RtlIsProcessorFeaturePresent
 */

__int64 __fastcall HalpIvtProcessDrhdEntry(unsigned __int64 a1, unsigned __int64 a2)
{
  BOOL v2; // r12d
  int v5; // r14d
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r15
  LARGE_INTEGER v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned __int64 v13; // rax
  int v14; // esi
  unsigned int v15; // r14d
  unsigned __int64 v16; // rax
  _BYTE *NextDrhdDeviceScope; // rax
  char v19; // dl
  char v20; // cl
  _DWORD *v21; // rdx
  int v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rdx
  _QWORD *v25; // rsi
  size_t v26; // rdi
  __int16 v27; // ax
  __int64 v28; // rcx
  unsigned int **v29; // rbx
  int Memory; // eax
  __int64 v31; // r8
  unsigned int v32; // edx
  int v33; // r9d
  unsigned int v34; // ecx
  __int64 v35; // rcx
  char v37; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v38[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v39; // [rsp+34h] [rbp-CCh]
  int v40; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v41; // [rsp+3Ch] [rbp-C4h]
  int v42; // [rsp+40h] [rbp-C0h]
  unsigned int *v43; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int Size; // [rsp+50h] [rbp-B0h]
  int Size_4; // [rsp+54h] [rbp-ACh]
  _QWORD *v46; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v48[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  unsigned int v50; // [rsp+80h] [rbp-80h]
  int v51; // [rsp+84h] [rbp-7Ch]
  _QWORD *v52; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall **v53)(); // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+BCh] [rbp-44h]
  int v56; // [rsp+C8h] [rbp-38h]
  int v57; // [rsp+CCh] [rbp-34h]
  __int64 (__fastcall *v58)(); // [rsp+E0h] [rbp-20h] BYREF
  __int64 (__fastcall *v59)(); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v60)(); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v61)(int, int, int, int, int, int); // [rsp+F8h] [rbp-8h]
  __int64 (__usercall *v62)@<rax>(int@<ecx>, __int64); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v63)(int, int, int, int, __int64, int, __int64); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v64)(); // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v65)(int, int, int, int, int); // [rsp+118h] [rbp+18h]
  __int64 (__fastcall *v66)(int, int, int, int, __int64, __int64); // [rsp+120h] [rbp+20h]
  __int64 (__fastcall *v67)(); // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v68)(); // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v69)(); // [rsp+138h] [rbp+38h]
  __int64 (__fastcall *v70)(ULONG_PTR); // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v71)(); // [rsp+148h] [rbp+48h]
  __int64 (__fastcall *v72)(); // [rsp+150h] [rbp+50h]
  __int64 (__fastcall *v73)(); // [rsp+158h] [rbp+58h]
  __int64 (__fastcall *v74)(); // [rsp+160h] [rbp+60h]
  __int64 (__fastcall *v75)(); // [rsp+168h] [rbp+68h]
  __int64 (__fastcall *v76)(); // [rsp+170h] [rbp+70h]
  __int64 (__fastcall *v77)(); // [rsp+188h] [rbp+88h]
  _QWORD v78[28]; // [rsp+190h] [rbp+90h] BYREF
  char v80; // [rsp+288h] [rbp+188h]
  char v81; // [rsp+290h] [rbp+190h] BYREF
  char v82; // [rsp+298h] [rbp+198h] BYREF

  v81 = 0;
  v47 = 0LL;
  memset_0(v78, 0, 0x98uLL);
  memset_0(&v58, 0, 0xB0uLL);
  LOBYTE(v2) = 0;
  v46 = 0LL;
  v5 = 0;
  v41 = v2;
  v39 = 0;
  v43 = 0LL;
  v80 = 0;
  v82 = 0;
  v38[0] = 0;
  v37 = 0;
  if ( *(_WORD *)a2 )
  {
    return (unsigned int)-1073741823;
  }
  if ( *(_WORD *)(a2 + 2) < 0x10u )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*(_QWORD *)(a2 + 8) )
  {
    return (unsigned int)v5;
  }
  if ( (int)HalSocRequestApi(16LL, 0LL, 2, 0x10u, &v47) < 0
    || !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&v82, v38, &v37, &v81) )
  {
    v81 = 0;
  }
  v7 = ExtEnvAllocateMemory(v6, 0x18u, &v43);
  v8 = (__int64)v43;
  v5 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_87;
  }
  v5 = DmrEnumerateRmrrDomains(a1, a2 + 4, (__int64)v43);
  if ( v5 < 0 )
  {
    goto LABEL_87;
  }
  memset_0(v48, 0, 0x68uLL);
  v48[1] = 104;
  v9 = *(LARGE_INTEGER *)(a2 + 8);
  v48[0] = 1;
  *(_QWORD *)&v47 = HalMapIoSpace(v9, 0x220uLL, MmNonCached);
  if ( !(_QWORD)v47 )
  {
    v5 = -1073741670;
LABEL_87:
    if ( v8 )
    {
      DmrFreeRmrrTree(v8);
      ExtEnvFreeMemory(v35, v8);
    }
    return (unsigned int)v5;
  }
  v5 = HalRegisterPermanentAddressUsage(v9, 0x220u);
  if ( v5 >= 0 )
  {
    Size = *(unsigned __int16 *)(a2 + 2) - 16;
    v50 = Size + 368;
    v52 = v78;
    v53 = &v58;
    v78[0] = IvtConfigureSettings;
    v78[1] = IvtInitializeIommu;
    v78[2] = IvtAllocateDomain;
    v78[3] = IvtFreeDomain;
    v78[4] = IvtCreateDevice;
    v78[5] = IvtDeleteDevice;
    v71 = IvtCheckForReservedRegion;
    v58 = IvtFindDevice;
    v75 = IvtEnumerateRmrrDevices;
    v55 = *(unsigned __int16 *)(a2 + 6);
    v49 = 0LL;
    v10 = *(_QWORD *)(v47 + 16);
    v11 = *(_QWORD *)(v47 + 8) & 0xFFFFFFFFFFFFEEFFuLL;
    v54 = 2;
    v51 = 4;
    _BitScanReverse(&v12, BYTE1(v11) & 0x1F);
    v39 = v12;
    v13 = 1LL << (((unsigned __int8)(v10 >> 35) & 0x1Fu) + 1);
    if ( v13 > 0x100000 )
    {
      LODWORD(v13) = 0x100000;
    }
    v56 = v13;
    if ( (*(_BYTE *)(a1 + 37) & 3) == 1 && (v10 & 0x18) == 24 )
    {
      v78[15] = IvtUpdateRemappingTableEntry;
      v14 = 68;
      v51 = 68;
      v78[16] = IvtInvalidateRemappingTableEntry;
      v78[17] = IvtUpdateRemappingDestination;
    }
    else
    {
      v14 = v51;
    }
    v15 = v39;
    if ( v81 == 2
      && ((unsigned __int8)-(((v11 >> 8) & 0x1F) != 0) & ((v10 & 0x42) == 66
                                                       && (v11 & 0xC0000000000090LL) == 0xC0000000000000LL)) != 0 )
    {
      v42 = v39;
      v78[10] = IvtFlushDomainTb;
      v78[11] = xHalTimerWatchdogStop;
      v78[12] = xHalTimerWatchdogStop;
      v78[8] = IvtAttachDeviceDomain;
      v78[9] = IvtDetachDeviceDomain;
      v76 = IvtProcessReservedDomains;
      _BitScanReverse64(&v16, (v11 >> 8) & 0x1F);
      v14 |= (((_DWORD)v16 << 13) + 0x2000) | 0x100;
      v51 = v14;
    }
    if ( (v14 & 0x100) != 0 && (v10 & 0x2480000000000LL) == 0x2480000000000LL )
    {
      v2 = RtlIsProcessorFeaturePresent(0x3Du) != 0;
      v41 = v2;
    }
    NextDrhdDeviceScope = (_BYTE *)DmrGetNextDrhdDeviceScope(a2, 0LL);
    if ( v2 )
    {
      if ( (v10 & 0x1000000000000LL) != 0 )
      {
        v14 |= 0x800u;
        v51 = v14;
      }
      v19 = 0;
      v80 = 0;
    }
    else
    {
      if ( !NextDrhdDeviceScope
        || *NextDrhdDeviceScope != 1
        || NextDrhdDeviceScope[1] != 8
        || NextDrhdDeviceScope[5]
        || NextDrhdDeviceScope[6] != 2
        || NextDrhdDeviceScope[7]
        || *(_WORD *)(a2 + 6)
        || (v11 & 0x3F0000) >= 0x2F0000 )
      {
        goto LABEL_41;
      }
      if ( !HalpIommuEnableGpuIdentityMapping )
      {
        v14 &= ~0x100u;
        v51 = v14;
      }
      if ( v15 ? (v11 & 0x800000000LL) != 0 : (v11 & 0x400000000LL) != 0 )
      {
        v19 = 1;
        v80 = 1;
      }
      else
      {
LABEL_41:
        v19 = 0;
      }
      if ( (v10 & 1) != 0 )
      {
        v14 |= 0x800u;
        v51 = v14;
      }
    }
    if ( v82 != 6 || v37 != -67 || (v20 = 1, v38[0] > 1u) )
    {
      v20 = 0;
    }
    if ( v2 )
    {
      if ( (v10 & 0x800004000000LL) == 0x800004000000LL && !v20 )
      {
        v59 = IvtSetDeviceSvmCapabilities;
        v62 = IvtSetPasidAddressSpace;
        v14 |= 0x80u;
        v51 = v14;
        v72 = IvtMarkHiberRegions;
        v60 = IvtSetDevicePasidTable;
        v61 = IvtGrowPasidTable;
        v63 = IvtFlushTb;
      }
      if ( (v10 & 0x1850224000004LL) == 0x1850224000004LL )
      {
        v14 |= 0x20u;
        v51 = v14;
        if ( (v10 & 0x80000000) != 0 )
        {
          v14 |= 0x10000u;
          v51 = v14;
        }
        v59 = IvtSetDeviceSvmCapabilities;
        v61 = IvtGrowPasidTable;
        v62 = IvtSetPasidAddressSpace;
        v72 = IvtMarkHiberRegions;
        v65 = IvtDismissPageFault;
        v66 = IvtGetPageFault;
        v73 = IvtDrainSvmPageRequests;
        v74 = IvtCancelPageRequests;
        v60 = IvtSetDevicePasidTable;
        v63 = IvtFlushTb;
        v77 = IvtConfigureAts;
        v64 = IvtFlushDeviceTbOnly;
      }
      if ( (v10 & 4) != 0 )
      {
        v14 |= 0x1000u;
        v77 = IvtConfigureAts;
        v51 = v14;
        v63 = IvtFlushTb;
        v64 = IvtFlushDeviceTbOnly;
      }
    }
    v40 = 0;
    v21 = (_DWORD *)((unsigned __int64)&v40 & -(__int64)(v19 != 0));
    v22 = 1 << (2 * (v11 & 7) + 4);
    if ( v21 )
    {
      *v21 = --v22;
    }
    v8 = (__int64)v43;
    Size_4 = v22 - 1;
    v23 = *v43;
    v42 = v22 - 1 - *v43;
    v57 = v42;
    if ( (v14 & 0x20) != 0 || (v14 & 0x100) != 0 || (v14 & 0x80u) != 0 )
    {
      v14 |= 0x12u;
      v68 = IvtEnableInterrupt;
      v69 = IvtDisableInterrupt;
      v70 = IvtHandleInterrupt;
      v67 = IvtSetMessageInterruptRouting;
      v51 = v14;
    }
    if ( (int)DmrValidateDeviceScope(a1, a2) < 0 && (v14 & 0x20) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x500uLL, 3uLL, 0LL, 0LL);
    }
    v5 = ExtEnvRegisterIommu((__int64)v48, v24, &v46);
    if ( v5 >= 0 )
    {
      v25 = v46;
      *v46 = *(_QWORD *)(a2 + 8);
      *((_DWORD *)v25 + 63) = *(unsigned __int16 *)(a2 + 6);
      v25[27] = v11;
      v26 = Size;
      v25[28] = v10;
      v25[35] = v25 + 46;
      *((_DWORD *)v25 + 64) = v26;
      *((_BYTE *)v25 + 268) = *(_BYTE *)(a2 + 4) & 1;
      *((_DWORD *)v25 + 65) = Size_4;
      *((_DWORD *)v25 + 66) = v40;
      *((_DWORD *)v25 + 62) = v39;
      v25[26] = 0LL;
      v25[30] = v25 + 29;
      v25[29] = v25 + 29;
      v25[8] = v25 + 7;
      v25[7] = v25 + 7;
      v25[10] = v25 + 9;
      v25[9] = v25 + 9;
      v25[12] = v25 + 11;
      v25[11] = v25 + 11;
      v27 = v51;
      if ( (v51 & 0x100) != 0 )
      {
        *((_BYTE *)v25 + 318) = 1;
      }
      if ( (v27 & 0x80u) != 0 )
      {
        *((_BYTE *)v25 + 360) = 1;
      }
      v28 = v41;
      *((_BYTE *)v25 + 320) = v41;
      if ( (v27 & 0x20) != 0 )
      {
        *((_BYTE *)v25 + 316) = 1;
      }
      if ( (v27 & 0x1000) != 0 )
      {
        *((_BYTE *)v25 + 317) = 1;
      }
      if ( v80 )
      {
        *((_BYTE *)v25 + 319) = 1;
      }
      v29 = (unsigned int **)(v25 + 44);
      *((_DWORD *)v25 + 68) = v25[28] & 1;
      v25[43] = v8;
      Memory = ExtEnvAllocateMemory(v28, 16 * v23 + 8, v25 + 44);
      v31 = 0LL;
      v5 = Memory;
      if ( Memory >= 0 )
      {
        v32 = 0;
        **v29 = v23;
        if ( v23 )
        {
          v33 = v42;
          do
          {
            v34 = v32 + v33;
            ++v32;
            v31 += 4LL;
            (*v29)[v31 - 2] = v34;
          }
          while ( v32 < v23 );
        }
        memmove((void *)v25[35], (const void *)(a2 + 16), v26);
      }
    }
  }
  HalpUnmapVirtualAddress(v47, 1u, 0);
  if ( v5 < 0 )
  {
    goto LABEL_87;
  }
  return (unsigned int)v5;
}
