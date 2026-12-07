/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId
 * Callers:
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsLoadSecurityDescriptor
 *     NtfsNotifyAccessCheck
 *     NtfsQuerySecurity
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfLookupAclForTransaction
 *     TxfModifySecurity
 *     TxfNewFileCreate
 * Callees:
 *     __security_check_cookie
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityBySecurityId(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *PoolWithTag; // r15
  __int64 v10; // rdx
  __int64 v11; // r13
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  _DWORD *v14; // r15
  int v15; // r12d
  unsigned int v16; // edx
  __int64 v17; // r13
  unsigned int v18; // r12d
  char *v19; // r13
  int v20; // r12d
  volatile signed __int32 **v21; // rdx
  volatile signed __int32 *v22; // r8
  signed __int32 v23; // eax
  bool v24; // cc
  signed __int32 v25; // eax
  BOOLEAN DaclPresent; // [rsp+40h] [rbp-118h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+41h] [rbp-117h] BYREF
  volatile signed __int32 *v28; // [rsp+48h] [rbp-110h]
  int v29; // [rsp+50h] [rbp-108h]
  PVOID Source2; // [rsp+58h] [rbp-100h] BYREF
  PACL Dacl; // [rsp+60h] [rbp-F8h] BYREF
  PVOID v32; // [rsp+68h] [rbp-F0h] BYREF
  _DWORD v33[4]; // [rsp+70h] [rbp-E8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+88h] [rbp-D0h]
  _LIST_ENTRY *v36; // [rsp+90h] [rbp-C8h]
  _QWORD v37[3]; // [rsp+98h] [rbp-C0h] BYREF
  int v38; // [rsp+B0h] [rbp-A8h]
  __int64 v39[2]; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID Bcb[2]; // [rsp+C8h] [rbp-90h]
  __int128 v41; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-70h]
  __int128 *v43; // [rsp+F0h] [rbp-68h]
  volatile signed __int32 *v44; // [rsp+F8h] [rbp-60h]
  __int128 Source1; // [rsp+100h] [rbp-58h] BYREF
  ULONG Length; // [rsp+110h] [rbp-48h]

  v36 = a1;
  v35 = a2;
  Source2 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v6 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2448);
  if ( v6 && (v7 = *v6, (v28 = (volatile signed __int32 *)v7) != 0LL) && *(_DWORD *)(v7 + 12) == a3 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v7) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
    return v28;
  }
  else
  {
    PoolWithTag = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
    v10 = *(_QWORD *)(a2 + 104);
    if ( v10 )
    {
      v32 = 0LL;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v10 + 184), v10, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
      v33[0] = a3;
      Source1 = 0LL;
      Length = 0;
      *(_OWORD *)v39 = 0LL;
      Bcb[0] = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      LODWORD(v43) = 0;
      v38 = 0;
      Bcb[1] = 0LL;
      v37[0] = 4LL;
      v37[1] = v33;
      v37[2] = 0LL;
      if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 112), (__int64)v37, (__int64)&v41, (__int64)v39, 0LL) != -1073741198 )
      {
        if ( !(unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v42 == 20 )
        {
          Source1 = *v43;
          Length = *((_DWORD *)v43 + 4);
          if ( Bcb[1] )
          {
            CcUnpinData(Bcb[1]);
            Bcb[1] = 0LL;
          }
          if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v42 == 20 )
          {
            v11 = *(_QWORD *)(a2 + 104);
            v12 = *(_QWORD *)(v11 + 32);
            if ( *((_QWORD *)&Source1 + 1) <= v12 )
            {
              v13 = *((_QWORD *)&Source1 + 1) + Length;
              if ( v13 <= v12
                && Length >= 0x14
                && ((*((_QWORD *)&Source1 + 1) ^ (v13 - 1)) & 0xFFFFFFFFFFFC0000uLL) == 0 )
              {
                FileOffset = *(LARGE_INTEGER *)((char *)&Source1 + 8);
                if ( Source1 < 0 || v13 > *(_QWORD *)(v11 + 24) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)a1,
                    2,
                    0x620005051CLL,
                    v13,
                    (_DWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
                    *(_QWORD *)(v11 + 184),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
                  }
                  NtfsRaiseStatusInternal(
                    (_DWORD)a1,
                    -1073741566,
                    *(_QWORD *)(v11 + 184) + 8,
                    *(_QWORD *)(v11 + 184),
                    328988LL);
                  __debugbreak();
                }
                if ( !CcMapData(*(PFILE_OBJECT *)(v11 + 280), &FileOffset, Length, 1u, &v32, &Source2) )
                {
                  NtfsRaiseStatusInternal((_DWORD)a1, -1073741608, 0, 0, 329015LL);
                  __debugbreak();
                }
                if ( RtlCompareMemory(&Source1, Source2, 0x14uLL) == 20
                  && SeValidSecurityDescriptor(*((_DWORD *)Source2 + 4) - 20, (char *)Source2 + 20) )
                {
                  v14 = Source2;
                  v15 = *((_DWORD *)Source2 + 4);
                  v16 = v15 - 20;
                  v17 = *(_QWORD *)(a2 + 8LL * (*(_DWORD *)Source2 & 0x7F) + 3472);
                  if ( v17
                    && *(_DWORD *)(v17 + 8) == *(_DWORD *)Source2
                    && *(unsigned int *)(v17 + 24) - 20LL == v16
                    && !memcmp((const void *)(v17 + 28), (char *)Source2 + 20, v16) )
                  {
                    v28 = (volatile signed __int32 *)v17;
                    *(_OWORD *)(v17 + 8) = *(_OWORD *)v14;
                    *(_DWORD *)(v17 + 24) = v14[4];
                    if ( _InterlockedIncrement((volatile signed __int32 *)v17) <= 1 )
                    {
                      __fastfail(0xEu);
                    }
                    PoolWithTag = v28;
                  }
                  else
                  {
                    v28 = 0LL;
                    v18 = v15 + 8;
                    if ( v18 < 8 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F12D3u);
                      }
                      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
                    }
                    v33[2] = v18;
                    PoolWithTag = (volatile signed __int32 *)ExAllocatePoolWithTag(
                                                               (POOL_TYPE)(PoolType | 0x10),
                                                               v18,
                                                               'SFtN');
                    v44 = PoolWithTag;
                    v28 = PoolWithTag;
                    *PoolWithTag = 1;
                    v19 = (char *)Source2;
                    Dacl = 0LL;
                    DaclDefaulted[0] = 0;
                    v20 = 0;
                    v29 = 0;
                    DaclPresent = 0;
                    RtlGetDaclSecurityDescriptor((char *)Source2 + 20, &DaclPresent, &Dacl, DaclDefaulted);
                    if ( !DaclPresent || !RtlOwnerAcesPresent(Dacl) )
                    {
                      v20 = 1;
                      v29 = 1;
                    }
                    DaclPresent = 0;
                    RtlGetSaclSecurityDescriptor(v19 + 20, &DaclPresent, &Dacl, DaclDefaulted);
                    if ( !DaclPresent || !RtlFindAceByType(Dacl, 0x11u, 0LL) )
                    {
                      v20 |= 2u;
                      v29 = v20;
                    }
                    if ( !DaclPresent || !RtlFindAceByType(Dacl, 0x15u, 0LL) )
                    {
                      v20 |= 4u;
                      v29 = v20;
                    }
                    *((_DWORD *)PoolWithTag + 1) = v20;
                    memmove((void *)(PoolWithTag + 2), Source2, *((unsigned int *)Source2 + 4));
                  }
                  v21 = (volatile signed __int32 **)(a2 + 8 * ((PoolWithTag[2] & 0x7F) + 434LL));
                  v22 = *v21;
                  if ( PoolWithTag == *v21 )
                  {
                    *(_QWORD *)(a2 + 8LL * (PoolWithTag[3] & 0x7F) + 2448) = v21;
                  }
                  else
                  {
                    *v21 = PoolWithTag;
                    if ( _InterlockedIncrement(PoolWithTag) <= 1 )
                    {
                      __fastfail(0xEu);
                    }
                    PoolWithTag = v28;
                    *(_QWORD *)(a2 + 8LL * (v28[3] & 0x7F) + 2448) = v21;
                    if ( v22 )
                    {
                      v23 = _InterlockedExchangeAdd(v22, 0xFFFFFFFF);
                      v24 = v23 <= 1;
                      v25 = v23 - 1;
                      if ( v24 )
                      {
                        if ( v25 )
                        {
                          __fastfail(0xEu);
                        }
                        ExFreePoolWithTag((PVOID)v22, 0);
                      }
                      PoolWithTag = v28;
                    }
                  }
                }
              }
            }
          }
        }
        else if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
      }
      if ( v32 )
      {
        CcUnpinData(v32);
        v32 = 0LL;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL), 0);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
      if ( !PoolWithTag )
      {
        return NtfsCacheSharedSecurityByDescriptor(a1, SecurityDescriptor, ::Length, 0, 1);
      }
      return PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
