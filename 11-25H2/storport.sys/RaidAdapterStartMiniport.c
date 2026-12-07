/*
 * XREFs of RaidAdapterStartMiniport
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     _guard_dispatch_icall
 *     InitializeBusesWithVmLunsBitmap
 *     RaCallMiniportAdapterControlSafe
 *     RaCallMiniportFindAdapter
 *     RaCallMiniportHwInitialize
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterConnectInterrupt
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterStartRegistryWatch
 *     RaidAllocatePool
 *     RaidInitializePerfOptsPassive
 *     RaidPreInitializePerfOpts
 *     RaInitializeMiniport
 *     RaInitializeUniqueTagging
 *     StorCheckForNvmeTimeoutUpdates
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterEtwTracing
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 *     StorGetMFNDCapabilities
 *     StorGetNVMeIdentifyInfo
 *     StorInitializeMFND
 *     StorLogMFNDCapability
 *     StorValidateMFNDCapabilities
 */

__int64 __fastcall RaidAdapterStartMiniport(unsigned __int64 a1, _DWORD *a2, __int64 a3)
{
  char **v5; // r14
  signed int NVMeIdentifyInfo; // edi
  char *v7; // rdx
  int v8; // eax
  char v9; // cl
  int v10; // edx
  int v11; // eax
  KIRQL v12; // al
  KIRQL v13; // bp
  _BYTE *v14; // rsi
  __int64 (__fastcall *v15)(__int64); // rax
  char v16; // al
  PVOID *v17; // rsi
  PVOID Pool; // rax
  char v19; // si
  _OWORD *v20; // rdi
  _OWORD *v21; // rdx
  int v22; // [rsp+20h] [rbp-78h]
  int v23; // [rsp+28h] [rbp-70h]
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  _OWORD *v25; // [rsp+B0h] [rbp+18h] BYREF

  if ( !a2 )
  {
    return 3221225486LL;
  }
  v5 = (char **)(a1 + 376);
  NVMeIdentifyInfo = RaInitializeMiniport(a1 + 376, a2, a3, (__int64 *)(a1 + 360));
  if ( NVMeIdentifyInfo < 0 )
  {
    *(_DWORD *)(a1 + 6188) = 5;
    return (unsigned int)NVMeIdentifyInfo;
  }
  if ( EnableRegistryWatch && !*(_QWORD *)(a1 + 6048) )
  {
    RaidAdapterStartRegistryWatch(a1);
  }
  v7 = *(char **)(a1 + 2000);
  *(_BYTE *)(a1 + 4370) = 1;
  v8 = RaCallMiniportFindAdapter(v5, v7);
  *(_BYTE *)(a1 + 108) |= 0x40u;
  NVMeIdentifyInfo = v8;
  if ( v8 < 0 )
  {
    *(_DWORD *)(a1 + 6188) = 6;
    return (unsigned int)NVMeIdentifyInfo;
  }
  StorEnableAdapterEtwTracing(a1, StorEtwLoggingEnabled);
  StorEnableAdapterOperationalEvents(a1);
  StorEnableAdapterHealthEvents(a1);
  StorEnableAdapterDiagnosticEvents(a1);
  if ( !*(_DWORD *)(a1 + 928) )
  {
    if ( *(_BYTE *)(a1 + 528) == 2 )
    {
      if ( *(_QWORD *)(a1 + 4288) < 0x100000000uLL )
      {
        *(_QWORD *)(a1 + 4288) = -1LL;
      }
      *(_QWORD *)(a1 + 4304) = 0x100000000LL;
      goto LABEL_19;
    }
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 528) - 3 <= 1 )
    {
      if ( *(_QWORD *)(a1 + 4288) < 0x100000000uLL )
      {
        *(_QWORD *)(a1 + 4288) = -1LL;
      }
      *(_QWORD *)(a1 + 4304) = 0LL;
LABEL_19:
      *(_QWORD *)(a1 + 4320) = -1LL;
    }
  }
  v9 = *(_BYTE *)(a1 + 580);
  v10 = *(_DWORD *)(a1 + 532);
  *(_DWORD *)(a1 + 872) = v10;
  *(_BYTE *)(a1 + 4370) = v9 == 0;
  if ( v9 )
  {
    v13 = 0;
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 544);
    *(_BYTE *)(a1 + 107) &= ~1u;
    *(_DWORD *)(a1 + 4336) = v11;
    if ( v11 )
    {
      *(_BYTE *)(a1 + 4368) = 1;
      if ( !v10 )
      {
        *(_DWORD *)(a1 + 4336) = 1;
      }
    }
    NVMeIdentifyInfo = RaidAdapterConnectInterrupt(a1);
    if ( NVMeIdentifyInfo < 0 )
    {
      *(_DWORD *)(a1 + 6188) = 7;
      return (unsigned int)NVMeIdentifyInfo;
    }
    NVMeIdentifyInfo = RaidPreInitializePerfOpts(a1);
    if ( NVMeIdentifyInfo < 0 )
    {
      *(_DWORD *)(a1 + 6188) = 8;
      return (unsigned int)NVMeIdentifyInfo;
    }
    v12 = RaidAdapterAcquireInterruptLock(a1);
    *(_BYTE *)(a1 + 107) |= 1u;
    v13 = v12;
  }
  v14 = (_BYTE *)(a1 + 104);
  *(_BYTE *)(a1 + 104) |= 0x10u;
  NVMeIdentifyInfo = RaCallMiniportHwInitialize((__int64)v5);
  if ( NVMeIdentifyInfo >= 0 )
  {
    *v14 |= 1u;
  }
  if ( *(_BYTE *)(a1 + 4370) )
  {
    RaidAdapterReleaseInterruptLock(a1, v13);
  }
  if ( NVMeIdentifyInfo >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(__int64))(a1 + 4328);
    if ( !v15 || (v16 = v15(*(_QWORD *)(a1 + 616) + 16LL), NVMeIdentifyInfo = v16 == 0 ? 0xC0000001 : 0, v16) )
    {
      *(_BYTE *)(a1 + 104) = *v14 & 0xEF;
      RaidInitializePerfOptsPassive(a1);
      RaCallMiniportAdapterControlSafe(a1 + 376, 0x17u, 0LL);
      if ( *(char *)(a1 + 110) >= 0
        && (*(_DWORD *)(a1 + 604) & 0x80u) != 0
        && (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 188LL) & 2) != 0 )
      {
        RaInitializeUniqueTagging(a1);
      }
      if ( *(int *)(*(_QWORD *)(a1 + 608) + 184LL) < 0 )
      {
        StorCheckForNvmeTimeoutUpdates(a1);
        v17 = (PVOID *)(a1 + 6000);
        if ( *(char *)(a1 + 110) < 0 && (Pool = *v17) != 0LL
          || (Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x49436152u, *(void **)(a1 + 8)),
              (*v17 = Pool) != 0LL) )
        {
          NVMeIdentifyInfo = StorGetNVMeIdentifyInfo(a1, 0LL, 0, 1, v22, v23, 0, Pool);
          if ( NVMeIdentifyInfo < 0 )
          {
            *(_BYTE *)(a1 + 112) |= 8u;
            if ( *v17 )
            {
              ExFreePoolWithTag(*v17, 'ICaR');
              *v17 = 0LL;
            }
            *(_DWORD *)(a1 + 6188) = 17;
            return (unsigned int)NVMeIdentifyInfo;
          }
        }
        if ( MFNDEnabled )
        {
          v25 = 0LL;
          v24 = 0;
          v19 = 0;
          if ( (int)StorGetMFNDCapabilities(a1, &v25, &v24) >= 0 )
          {
            v20 = v25;
            if ( v25 )
            {
              if ( StorValidateMFNDCapabilities((__int64)v25) )
              {
                if ( v21 )
                {
                  *v21 = *v20;
                  v21[1] = v20[1];
                  v21[2] = v20[2];
                  v21[3] = v20[3];
                  v21[4] = v20[4];
                  v21[5] = v20[5];
                  v21[6] = v20[6];
                  v21[7] = v20[7];
                }
                else
                {
                  *(_QWORD *)(a1 + 6152) = v20;
                  v20 = 0LL;
                }
                StorInitializeMFND(a1);
                *(_BYTE *)(a1 + 111) |= 1u;
              }
              else
              {
                v19 = 1;
                if ( v21 )
                {
                  *v21 = *v20;
                  v21[1] = v20[1];
                  v21[2] = v20[2];
                  v21[3] = v20[3];
                  v21[4] = v20[4];
                  v21[5] = v20[5];
                  v21[6] = v20[6];
                  v21[7] = v20[7];
                }
                else
                {
                  *(_QWORD *)(a1 + 6152) = v20;
                  v20 = 0LL;
                }
                *(_BYTE *)(a1 + 111) &= ~1u;
              }
              StorLogMFNDCapability(a1, v19, v24);
              if ( v20 )
              {
                ExFreePoolWithTag(v20, 'FMaR');
              }
            }
          }
        }
      }
      NVMeIdentifyInfo = InitializeBusesWithVmLunsBitmap(a1);
      if ( NVMeIdentifyInfo < 0 )
      {
        *(_DWORD *)(a1 + 6188) = 11;
      }
      return (unsigned int)NVMeIdentifyInfo;
    }
    *(_DWORD *)(a1 + 6188) = 10;
  }
  else
  {
    *(_DWORD *)(a1 + 6188) = 9;
  }
  return (unsigned int)NVMeIdentifyInfo;
}
