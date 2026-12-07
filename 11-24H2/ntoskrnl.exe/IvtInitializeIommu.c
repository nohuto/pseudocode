/*
 * XREFs of IvtInitializeIommu
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     HalMapIoSpace
 *     HalSocRequestApi
 *     IvtBuildContextEntry
 *     IvtBuildScalableModeContextEntry
 *     IvtFlushTbInternal
 *     IvtGetBlockedDomain
 *     IvtGetContextEntryType
 *     IvtGetIdentityMappedDomain
 *     IvtGetPasidGranularTranslationType
 *     IvtInitializeIdentityMappings
 *     IvtInitializeMTRR
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtLegacyBuildScalableModeContextEntry
 *     IvtLegacyFlushTbInternal
 *     IvtLegacyProcessDeviceExceptions
 *     IvtLegacySetScalableModeContextEntry
 *     IvtLegacySetupScalableModeDefaultPasidTables
 *     IvtProcessDeviceExceptions
 *     IvtSetScalableModeContextEntry
 *     IvtSetupScalableModeDefaultPasidTables
 *     IvtUpdateGlobalCommand
 *     KeBugCheckEx
 *     KeStallExecutionProcessor
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 __fastcall IvtInitializeIommu(__int64 a1, int a2, char a3)
{
  int v3; // r13d
  int v4; // eax
  char v5; // r15
  int v7; // r12d
  unsigned int v8; // edx
  __int64 result; // rax
  _DWORD *v10; // rax
  int v11; // eax
  LARGE_INTEGER v12; // rax
  PVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  LARGE_INTEGER v16; // rax
  PVOID v17; // rax
  char v18; // r15
  int IdentityMappedDomain; // eax
  int PasidGranularTranslationType; // r15d
  __int64 v21; // rcx
  __int64 v22; // rcx
  volatile signed __int64 *v23; // r15
  volatile signed __int64 *v24; // r12
  __int64 v25; // rcx
  char ContextEntryType; // al
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int128 v29; // kr00_16
  __int64 v30; // rax
  LARGE_INTEGER v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // r8
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  LARGE_INTEGER v36; // rax
  PVOID v37; // rax
  int v38; // eax
  unsigned int i; // r15d
  __int64 v40; // r9
  unsigned int v41; // eax
  __int64 v42; // r12
  LARGE_INTEGER *v43; // r13
  LARGE_INTEGER v44; // rax
  PVOID v45; // rax
  __int128 QuadPart; // rax
  __int64 v47; // rcx
  int v48; // r12d
  unsigned int v49; // r15d
  LARGE_INTEGER v50; // rax
  PVOID v51; // rax
  unsigned int v52; // ecx
  __int64 v53; // rbx
  __int64 v54; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  int v56; // ecx
  signed __int32 v57[8]; // [rsp+8h] [rbp-99h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+28h] [rbp-79h]
  char v59; // [rsp+58h] [rbp-49h]
  unsigned int v60; // [rsp+5Ch] [rbp-45h]
  unsigned int v61; // [rsp+60h] [rbp-41h]
  __int64 v62; // [rsp+68h] [rbp-39h] BYREF
  int v63; // [rsp+70h] [rbp-31h]
  int v64; // [rsp+74h] [rbp-2Dh]
  unsigned int v65; // [rsp+78h] [rbp-29h]
  __int128 v66; // [rsp+80h] [rbp-21h]
  __int64 v67; // [rsp+90h] [rbp-11h]
  __int128 v68; // [rsp+98h] [rbp-9h] BYREF
  _OWORD v69[2]; // [rsp+A8h] [rbp+7h] BYREF

  v3 = *(_DWORD *)(a1 + 308);
  v60 = *(_DWORD *)(a1 + 304);
  v4 = *(_DWORD *)(a1 + 312);
  v64 = v4;
  v5 = a3;
  v59 = a3;
  v61 = 0;
  v7 = 0x10000;
  v65 = 0;
  v63 = v3;
  v62 = 0LL;
  v66 = 0LL;
  v68 = 0LL;
  memset(v69, 0, sizeof(v69));
  if ( !a2 )
  {
    result = HalSocRequestApi(a1, 0LL, 4, 8u, &IvtPhysicalMemoryApi);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = *(_DWORD **)(a1 + 8);
    if ( !v10 )
    {
      v10 = HalMapIoSpace(*(LARGE_INTEGER *)a1, 0x220uLL, MmNonCached);
      *(_QWORD *)(a1 + 8) = v10;
      if ( !v10 )
      {
        return 3221225473LL;
      }
    }
    v10[14] = 0x80000000;
    _InterlockedOr(v57, 0);
    IvtUpdateGlobalCommand(a1, 0x4000000u, 0);
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL);
    if ( v11 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) = v11;
      _InterlockedOr(v57, 0);
    }
    if ( *(_BYTE *)(a1 + 320) && (*(_DWORD *)(a1 + 224) & 0x20000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 224LL) |= 0x80000000;
      _InterlockedOr(v57, 0);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 220LL) |= 3u;
      _InterlockedOr(v57, 0);
    }
    IvtUpdateGlobalCommand(a1, 0x2000000u, 0);
    if ( *(_BYTE *)(a1 + 320) && *(int *)(*(_QWORD *)(a1 + 8) + 28LL) < 0 )
    {
      IvtUpdateGlobalCommand(a1, 0x80000000, 0);
    }
    if ( !v3 )
    {
      goto LABEL_81;
    }
    if ( *(_BYTE *)(a1 + 319) && !*(_QWORD *)(a1 + 336) && (int)IvtInitializeIdentityMappings(a1) < 0 )
    {
      return 3221225473LL;
    }
    if ( *(_QWORD *)(a1 + 40) )
    {
LABEL_62:
      if ( !*(_QWORD *)(a1 + 16) )
      {
        v31.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
        *(LARGE_INTEGER *)(a1 + 24) = v31;
        if ( !v31.QuadPart )
        {
          return 3221225473LL;
        }
        v32 = (__int64 *)HalMapIoSpace(v31, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
        *(_QWORD *)(a1 + 16) = v32;
        v33 = v32;
        if ( !v32 )
        {
          return 3221225473LL;
        }
        v34 = (unsigned __int64)(v32 + 512);
        v35 = ((*(_QWORD *)(a1 + 48) / 4096LL) << 12) | 1;
        while ( (unsigned __int64)v33 < v34 )
        {
          *v33 = v35;
          if ( !*(_BYTE *)(a1 + 320) )
          {
            *++v33 = 0LL;
          }
          ++v33;
          v34 = *(_QWORD *)(a1 + 16) + 4096LL;
        }
      }
      if ( !*(_QWORD *)(a1 + 32) )
      {
        v36.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
        if ( !v36.QuadPart )
        {
          return 3221225473LL;
        }
        v37 = HalMapIoSpace(v36, 0x1000uLL, MmCached);
        *(_QWORD *)(a1 + 32) = v37;
        if ( !v37 )
        {
          return 3221225473LL;
        }
        memset_0(v37, 0, 0x1000uLL);
      }
      if ( v3 == 2 && !v5 )
      {
        v38 = (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline()
            ? IvtProcessDeviceExceptions(a1)
            : IvtLegacyProcessDeviceExceptions(a1);
        if ( v38 < 0 )
        {
          return 3221225473LL;
        }
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) = (*(_BYTE *)(a1 + 320) != 0 ? 0x400 : 0) | (unsigned __int64)((*(_QWORD *)(a1 + 24) / 4096LL) << 12);
      _InterlockedOr(v57, 0);
      IvtUpdateGlobalCommand(a1, 0x40000000u, 1);
LABEL_81:
      for ( i = 0; i < 2; ++i )
      {
        if ( i != 1 || v3 && *(_BYTE *)(a1 + 320) && *(_BYTE *)(a1 + 316) )
        {
          v40 = i;
          v41 = 0x8000;
          if ( i != 1 )
          {
            v41 = 4096;
          }
          v42 = v41;
          _BitScanReverse(&v41, v41);
          v61 = v41;
          *(_QWORD *)(32 * (i + 4LL) + a1) = v42;
          v67 = 32LL * i;
          v43 = (LARGE_INTEGER *)(v67 + a1);
          if ( !*(_QWORD *)(v67 + a1 + 112) )
          {
            v44.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
            v43[15] = v44;
            if ( !v44.QuadPart )
            {
              return 3221225473LL;
            }
            v45 = HalMapIoSpace(v44, (unsigned int)v42, MmCached);
            *(_QWORD *)(v67 + a1 + 112) = v45;
            if ( !v45 )
            {
              return 3221225473LL;
            }
            memset_0(v45, 0, (unsigned int)v42);
            v40 = i;
          }
          QuadPart = v43[15].QuadPart;
          v3 = v63;
          *((_QWORD *)&v66 + v40) = ((_BYTE)v61 - 4) & 7 ^ (*((_DWORD *)&v66 + 2 * v40) & 0xFF8 | ((unsigned __int64)(QuadPart / 4096) << 12));
        }
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) = 0LL;
      _InterlockedOr(v57, 0);
      v47 = v66;
      if ( *(_BYTE *)(a1 + 320) )
      {
        v47 = v66 | 0x800;
        *(_QWORD *)&v66 = v66 | 0x800;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) = v47;
      _InterlockedOr(v57, 0);
      v48 = v64;
      if ( !v64 )
      {
        goto LABEL_111;
      }
      if ( v64 == 1 )
      {
        *(_QWORD *)(a1 + 288) = IvtSharedRemappingTable;
        *(_QWORD *)(a1 + 296) = IvtSharedRemappingTablePhysical;
      }
      if ( *(_QWORD *)(a1 + 288) )
      {
        v52 = v60;
LABEL_108:
        _BitScanReverse(&v52, v52);
        v53 = (*(_QWORD *)(a1 + 296) / 4096LL) << 12;
        v65 = v52;
        v54 = ((_BYTE)v52 - 1) & 0xF | (unsigned __int64)v53 | 0x800;
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) = v54;
        _InterlockedOr(v57, 0);
        KeStallExecutionProcessor(0x64u);
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) != v54 )
        {
          KeBugCheckEx(0x5Cu, 0x7000uLL, 0LL, 0LL, 0LL);
        }
        IvtUpdateGlobalCommand(a1, 0x1000000u, 1);
LABEL_111:
        if ( v3 )
        {
          if ( *(_BYTE *)(a1 + 320) && *(_BYTE *)(a1 + 316) )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 192LL) = 0LL;
            _InterlockedOr(v57, 0);
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) = 0LL;
            _InterlockedOr(v57, 0);
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *((_QWORD *)&v66 + 1);
            _InterlockedOr(v57, 0);
          }
          IvtInitializeMTRR(a1);
        }
        if ( !*(_QWORD *)(a1 + 184) )
        {
          PhysicalAddress = MmGetPhysicalAddress((PVOID)(a1 + 176));
          v56 = *(_DWORD *)(a1 + 200);
          *(PHYSICAL_ADDRESS *)(a1 + 184) = PhysicalAddress;
          *(_QWORD *)(a1 + 200) = v56 & 3 | PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 192) & 0xFFFFFFFFFFFFFF90uLL | 0x65;
        }
        v8 = 0x4000000;
        goto LABEL_119;
      }
      v49 = (16 * v60 + 4095) & 0xFFFFF000;
      v50.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
      *(LARGE_INTEGER *)(a1 + 296) = v50;
      if ( v50.QuadPart )
      {
        v51 = HalMapIoSpace(v50, v49, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
        *(_QWORD *)(a1 + 288) = v51;
        if ( v51 )
        {
          memset_0(v51, 0, v49);
          v52 = v60;
          *(_DWORD *)(a1 + 304) = v60;
          if ( v48 == 1 && !IvtSharedRemappingTable )
          {
            IvtSharedRemappingTable = *(_QWORD *)(a1 + 288);
            IvtSharedRemappingTablePhysical = *(_QWORD *)(a1 + 296);
          }
          goto LABEL_108;
        }
      }
      return 3221225473LL;
    }
    v12.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
    *(LARGE_INTEGER *)(a1 + 48) = v12;
    if ( !v12.QuadPart )
    {
      return 3221225473LL;
    }
    v13 = HalMapIoSpace(v12, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
    *(_QWORD *)(a1 + 40) = v13;
    if ( !v13 )
    {
      return 3221225473LL;
    }
    if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
    {
      memset_0(*(void **)(a1 + 40), 0, 0x1000uLL);
    }
    if ( !IvtBlockedPageTable )
    {
      v16.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
      IvtBlockedPageTablePhysical = v16.QuadPart;
      if ( !v16.QuadPart )
      {
        return 3221225473LL;
      }
      v17 = HalMapIoSpace(v16, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
      IvtBlockedPageTable = (__int64)v17;
      if ( !v17 )
      {
        return 3221225473LL;
      }
      memset_0(v17, 0, 0x1000uLL);
    }
    v18 = 0;
    if ( v3 == 1 )
    {
      if ( *(_BYTE *)(a1 + 319) )
      {
        v18 = 1;
        IdentityMappedDomain = IvtGetIdentityMappedDomain(a1, &v62);
LABEL_41:
        v7 = IdentityMappedDomain;
      }
    }
    else if ( v3 == 2 )
    {
      v18 = 1;
      IdentityMappedDomain = IvtGetBlockedDomain(a1, 0LL, (unsigned __int64 *)&v62);
      goto LABEL_41;
    }
    if ( *(_BYTE *)(a1 + 320) )
    {
      PasidGranularTranslationType = IvtGetPasidGranularTranslationType(v15, 0, v18);
      if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
      {
        result = IvtSetupScalableModeDefaultPasidTables(a1, PasidGranularTranslationType, v7, v62);
        if ( (int)result < 0 )
        {
          return result;
        }
        IvtBuildScalableModeContextEntry(v22, *(_QWORD *)(a1 + 104), 0, 0, BugCheckParameter4, (unsigned __int64 *)v69);
      }
      else
      {
        result = IvtLegacySetupScalableModeDefaultPasidTables(a1, PasidGranularTranslationType, v7, v62);
        if ( (int)result < 0 )
        {
          return result;
        }
        IvtLegacyBuildScalableModeContextEntry(
          v21,
          *(_QWORD *)(a1 + 104),
          0,
          0,
          BugCheckParameter4,
          (unsigned __int64 *)v69);
      }
      v23 = *(volatile signed __int64 **)(a1 + 40);
      v24 = v23 + 512;
      while ( v23 < v24 )
      {
        if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
        {
          IvtSetScalableModeContextEntry(v25, (signed __int64 *)v69, v23);
        }
        else
        {
          IvtLegacySetScalableModeContextEntry(v25, v69, v23);
        }
        v23 += 4;
      }
    }
    else
    {
      ContextEntryType = IvtGetContextEntryType(v15, v14, v18);
      IvtBuildContextEntry(a1, ContextEntryType, v7, v62, (__int64 *)&v68);
      v27 = *(_QWORD *)(a1 + 40);
      v28 = v27 + 4096;
      if ( v27 < v27 + 4096 )
      {
        v29 = v68;
        v30 = v68 & 1;
        do
        {
          if ( v30 )
          {
            *(_OWORD *)v27 = v29;
          }
          else
          {
            *(_QWORD *)v27 = 0LL;
            *(_QWORD *)(v27 + 8) = 0LL;
          }
          v27 += 16LL;
        }
        while ( v27 < v28 );
      }
    }
    v5 = v59;
    goto LABEL_62;
  }
  if ( a2 != 3 )
  {
    return 0LL;
  }
  if ( v4 )
  {
    IvtInvalidateRemappingTableEntries(a1, 0LL);
    IvtUpdateGlobalCommand(a1, 0x2000000u, 1);
  }
  if ( !v3 )
  {
    return 0LL;
  }
  Feature_Test57481295__private_IsEnabledDeviceUsageNoInline();
  IvtInvalidateAllContextEntries(a1);
  if ( *(_BYTE *)(a1 + 320) )
  {
    IvtInvalidateScalableModePasidCache(a1, 0xFFFFu, 0x10000LL, -1, 0, 0, 0);
  }
  if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
  {
    IvtFlushTbInternal(a1, 0LL, 0, 0LL, 1, 0LL, 0LL, 0, 0LL);
  }
  else
  {
    IvtLegacyFlushTbInternal(a1, 0, 0LL, 1, 0LL, 0LL, 0, 0LL);
  }
  v8 = 0x80000000;
LABEL_119:
  IvtUpdateGlobalCommand(a1, v8, 1);
  return 0LL;
}
