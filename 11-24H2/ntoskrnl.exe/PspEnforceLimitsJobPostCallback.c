/*
 * XREFs of PspEnforceLimitsJobPostCallback
 * Callers:
 *     PspCallJobHierarchyCallbacks
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObject
 *     PspAddAccountingValues
 *     PspLockJobExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobShared
 *     PspRateControlLimitFlag
 *     PspRemoveProcessFromJobChain
 *     PspSendJobNotification
 *     PspSendNoWakeChargeLimitNotification
 *     PspSendReliableJobNotification
 *     PspTerminateAllProcessesInJobHierarchy
 *     PspUnlockJob
 *     PspUnlockJobMemoryLimitsShared
 */

__int64 __fastcall PspEnforceLimitsJobPostCallback(char *Object, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // r13
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  __int64 v15; // r12
  int v16; // esi
  __int64 v17; // r15
  __int64 v18; // r14
  __int64 v19; // r13
  int v20; // r8d
  __int8 *v21; // r9
  char *v22; // r10
  unsigned int *v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  void *v28; // r9
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // r9
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r8
  int v36; // eax
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // rax
  int i; // ecx
  _DWORD *v43; // rdx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // r9
  struct _KPROCESS *v47; // rcx
  int v48; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  _QWORD v55[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v56; // [rsp+70h] [rbp-90h]
  __int128 v57; // [rsp+80h] [rbp-80h]
  __int128 v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+A0h] [rbp-60h]
  __int128 v60; // [rsp+B0h] [rbp-50h]
  __int128 v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+D0h] [rbp-30h]
  __int128 v63; // [rsp+E0h] [rbp-20h] BYREF
  __m256i v64; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v65; // [rsp+110h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(Object + 56), 1u);
  v4 = *((_QWORD *)Object + 152);
  if ( v4 )
  {
    v30 = *(_OWORD *)(v4 + 24);
    v63 = *(_OWORD *)(v4 + 8);
    v31 = *(_OWORD *)(v4 + 40);
    *(_OWORD *)v64.m256i_i8 = v30;
    v32 = *(_OWORD *)(v4 + 56);
    *(_OWORD *)&v64.m256i_u64[2] = v31;
    v65 = v32;
  }
  else
  {
    memset_0(&v63, 0, 0x40uLL);
  }
  v5 = *((_QWORD *)Object + 76);
  v6 = *((_QWORD *)Object + 77);
  v7 = *(_OWORD *)(Object + 1368);
  v56 = *(_OWORD *)(Object + 1352);
  v8 = *(_OWORD *)(Object + 1384);
  v57 = v7;
  v9 = *(_OWORD *)(Object + 1400);
  v58 = v8;
  v10 = *(_OWORD *)(Object + 1416);
  v59 = v9;
  v11 = *(_OWORD *)(Object + 1432);
  v60 = v10;
  *(_QWORD *)&v10 = *((_QWORD *)Object + 181);
  v53 = *((_QWORD *)Object + 20);
  v54 = *((_QWORD *)Object + 23);
  v48 = *((_DWORD *)Object + 137);
  v12 = *((_DWORD *)Object + 64);
  v61 = v11;
  v62 = v10;
  if ( (v12 & 4) != 0 )
  {
    v50 = *((_QWORD *)Object + 29);
  }
  else
  {
    v50 = 0LL;
  }
  v13 = *((_DWORD *)Object + 388);
  v52 = 0LL;
  v51 = 0LL;
  if ( (v13 & 0x800) != 0 )
  {
    if ( *((_DWORD *)Object + 266) )
    {
      v52 = *((_QWORD *)Object + 147);
      if ( (v13 & 0x400000) == 0 )
      {
        v39 = *((_QWORD *)Object + 163);
        if ( !v39 || (*(_DWORD *)(v39 + 1552) & 0x1000) == 0 || !*(_DWORD *)(v39 + 1064) )
        {
          v51 = *((_QWORD *)Object + 147);
          if ( v39 )
          {
            _InterlockedOr((volatile signed __int32 *)(v39 + 1552), 0x400000u);
          }
        }
      }
    }
  }
  if ( (*((_DWORD *)Object + 388) & 0x400000) != 0 )
  {
    v38 = *((_QWORD *)Object + 163);
    if ( v38 )
    {
      _InterlockedOr((volatile signed __int32 *)(v38 + 1552), 0x400000u);
    }
    _InterlockedAnd((volatile signed __int32 *)Object + 388, 0xFFBFFFFF);
  }
  ExReleaseResourceLite((PERESOURCE)(Object + 56));
  if ( CurrentThread )
  {
    v14 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  v15 = v63;
  v16 = 0;
  if ( (_QWORD)v63 && v5 + (__int64)v60 > (unsigned __int64)v63 )
  {
    v16 = 0x10000;
  }
  v17 = *((_QWORD *)&v63 + 1);
  if ( *((_QWORD *)&v63 + 1) && (unsigned __int64)(v6 + *((_QWORD *)&v60 + 1)) > *((_QWORD *)&v63 + 1) )
  {
    v16 |= 0x20000u;
  }
  v18 = v64.m256i_i64[0];
  if ( v64.m256i_i64[0] && (unsigned __int64)(*((_QWORD *)&v56 + 1) + v53) > v64.m256i_i64[0] )
  {
    v16 |= 4u;
  }
  v19 = v64.m256i_i64[2];
  if ( *(_OWORD *)&v64.m256i_u64[1] != 0LL )
  {
    PspLockJobMemoryLimitsShared((__int64)Object, CurrentThread);
    v33 = *((_QWORD *)Object + 152);
    v34 = *(_QWORD *)(v33 + 40);
    v35 = *((_QWORD *)Object + 151) + *((_QWORD *)Object + 196);
    if ( (*(_DWORD *)v33 & 0x200000) == 0 )
    {
      v35 = *((_QWORD *)Object + 151);
    }
    v36 = 0;
    if ( v34 && v35 > v34 )
    {
      v36 = 512;
    }
    v37 = *(_QWORD *)(v33 + 32);
    if ( v37 && v35 < v37 )
    {
      v36 |= 0x8000u;
    }
    v16 |= v36;
    PspUnlockJobMemoryLimitsShared((__int64)Object, CurrentThread);
    v19 = v64.m256i_i64[2];
    v18 = v64.m256i_i64[0];
    v17 = *((_QWORD *)&v63 + 1);
    v15 = v63;
  }
  v20 = 0;
  v21 = &v64.m256i_i8[-a2 + 24];
  v22 = (char *)&v63 - a2 + 8;
  v23 = (unsigned int *)(a2 + 44);
  do
  {
    v24 = *(unsigned int *)((char *)v23 + (_QWORD)v21 - 44);
    if ( v24 && *(v23 - 3) == *(unsigned int *)((char *)v23 + (_QWORD)v22) && *v23 >= v24 )
    {
      v16 |= PspRateControlLimitFlag(v20);
    }
    ++v20;
    ++v23;
  }
  while ( v20 < 3 );
  if ( v16 )
  {
    PspLockJobExclusive((__int64)Object, CurrentThread);
    v40 = *((_QWORD *)Object + 152);
    if ( v40 )
    {
      *(_DWORD *)(v40 + 4) |= v16;
      v41 = (_QWORD *)(*((_QWORD *)Object + 152) + 72LL);
      if ( (v16 & 0x10000) != 0 )
      {
        *v41 = v15;
      }
      if ( (v16 & 0x20000) != 0 )
      {
        v41[1] = v17;
      }
      if ( (v16 & 4) != 0 )
      {
        v41[2] = v18;
      }
      if ( (v16 & 0x200) != 0 )
      {
        v41[4] = v19;
      }
      if ( (v16 & 0x8000) != 0 )
      {
        v41[3] = v64.m256i_i64[1];
      }
      for ( i = 0; i < 3; i = v44 + 1 )
      {
        if ( ((unsigned int)PspRateControlLimitFlag(i) & v16) != 0 )
        {
          *(v43 - 3) = *(_DWORD *)((char *)v43 + v45 - 52);
          *v43 = *(_DWORD *)((char *)v43 + v46);
        }
      }
    }
    if ( *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 276) & 0x800) != 0 && (Object[1552] & 4) == 0 )
    {
      PspSendReliableJobNotification((__int64)Object, 0xBuLL);
    }
    PspUnlockJob((__int64)Object, CurrentThread);
  }
  v25 = *(_QWORD *)(a2 + 16);
  if ( v25 )
  {
    if ( (*(_DWORD *)(v25 + 496) & 1) == 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v25 + 496), 0xFFFFFFDF);
      v47 = *(struct _KPROCESS **)(a2 + 16);
      v55[0] = *(_QWORD *)(a2 + 8);
      v55[1] = 2LL;
      v55[2] = v47[1].Header.WaitListHead.Flink;
      PspRemoveProcessFromJobChain(v47, (__int64)v55, 14, 0xC0000044);
    }
    ObfDereferenceObject(*(PVOID *)(a2 + 16));
  }
  if ( v50 && *((_QWORD *)&v56 + 1) + v54 > v50 )
  {
    if ( v48 )
    {
      if ( v48 != 1 )
      {
        goto LABEL_24;
      }
      PspLockJobShared((_EJOB *)Object, CurrentThread);
      if ( !*((_QWORD *)Object + 69) || (*((_DWORD *)Object + 276) & 2) == 0 )
      {
        PspUnlockJob((__int64)Object, CurrentThread);
        PspTerminateAllProcessesInJobHierarchy((volatile signed __int32 *)Object, -1073741756, 1);
        goto LABEL_24;
      }
      if ( PspSendJobNotification((_EJOB *)Object, 1uLL, 0LL, 0) >= 0 )
      {
        *((_DWORD *)Object + 64) &= ~4u;
        *((_QWORD *)Object + 29) = 0LL;
      }
    }
    else
    {
      if ( !PspTerminateAllProcessesInJobHierarchy((volatile signed __int32 *)Object, -1073741756, 1) )
      {
        goto LABEL_24;
      }
      PspLockJobExclusive((__int64)Object, CurrentThread);
      if ( !*((_DWORD *)Object + 54) && *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 276) & 2) != 0 )
      {
        PspSendJobNotification((_EJOB *)Object, 1uLL, 0LL, 0);
      }
    }
    PspUnlockJob((__int64)Object, CurrentThread);
  }
LABEL_24:
  v26 = *(_QWORD *)(a2 + 24) + v51;
  v14 = *(_BYTE *)(a2 + 56) == 0;
  *(_QWORD *)(a2 + 24) = v26;
  if ( v14 )
  {
    if ( v26 >= (unsigned int)PspSystemNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(0LL);
      *(_BYTE *)(a2 + 56) = 1;
    }
    else if ( v52 >= (unsigned int)PspJobNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(Object);
    }
  }
  v27 = *((_QWORD *)Object + 163);
  if ( v27 )
  {
    if ( CurrentThread )
    {
      --CurrentThread->SpecialApcDisable;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v27 + 56), 1u);
    if ( CurrentThread )
    {
      --CurrentThread->SpecialApcDisable;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
    PspAddAccountingValues((_QWORD *)(*((_QWORD *)Object + 163) + 1352LL), Object + 1352);
    memset_0(v28, 0, 0x68uLL);
    ExReleaseResourceLite((PERESOURCE)(Object + 56));
    if ( CurrentThread )
    {
      v14 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v14
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)Object + 163) + 56LL));
    if ( CurrentThread )
    {
      v14 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v14
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  else
  {
    if ( CurrentThread )
    {
      --CurrentThread->SpecialApcDisable;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
    memset_0(Object + 1352, 0, 0x68uLL);
    PspUnlockJob((__int64)Object, CurrentThread);
  }
  return 0LL;
}
