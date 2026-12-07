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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // zf
  __int64 v19; // r12
  int v20; // esi
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // r13
  int v24; // r8d
  __int8 *v25; // r9
  char *v26; // r10
  unsigned int *v27; // rdx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  __int64 v31; // rcx
  void *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int64 v45; // r9
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // r8
  int v48; // eax
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  _QWORD *v53; // rax
  int i; // ecx
  _DWORD *v55; // rdx
  int v56; // ecx
  __int64 v57; // r8
  __int64 v58; // r9
  struct _KPROCESS *v59; // rcx
  int v60; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v62; // [rsp+30h] [rbp-D0h]
  __int64 v63; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v64; // [rsp+40h] [rbp-C0h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  __int64 v66; // [rsp+50h] [rbp-B0h]
  _QWORD v67[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v68; // [rsp+70h] [rbp-90h]
  __int128 v69; // [rsp+80h] [rbp-80h]
  __int128 v70; // [rsp+90h] [rbp-70h]
  __int128 v71; // [rsp+A0h] [rbp-60h]
  __int128 v72; // [rsp+B0h] [rbp-50h]
  __int128 v73; // [rsp+C0h] [rbp-40h]
  __int64 v74; // [rsp+D0h] [rbp-30h]
  __int128 v75; // [rsp+E0h] [rbp-20h] BYREF
  __m256i v76; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v77; // [rsp+110h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(Object + 56), 1u);
  v4 = *((_QWORD *)Object + 152);
  if ( v4 )
  {
    v42 = *(_OWORD *)(v4 + 24);
    v75 = *(_OWORD *)(v4 + 8);
    v43 = *(_OWORD *)(v4 + 40);
    *(_OWORD *)v76.m256i_i8 = v42;
    v44 = *(_OWORD *)(v4 + 56);
    *(_OWORD *)&v76.m256i_u64[2] = v43;
    v77 = v44;
  }
  else
  {
    memset_0(&v75, 0, 0x40uLL);
  }
  v5 = *((_QWORD *)Object + 76);
  v6 = *((_QWORD *)Object + 77);
  v7 = *(_OWORD *)(Object + 1368);
  v68 = *(_OWORD *)(Object + 1352);
  v8 = *(_OWORD *)(Object + 1384);
  v69 = v7;
  v9 = *(_OWORD *)(Object + 1400);
  v70 = v8;
  v10 = *(_OWORD *)(Object + 1416);
  v71 = v9;
  v11 = *(_OWORD *)(Object + 1432);
  v72 = v10;
  *(_QWORD *)&v10 = *((_QWORD *)Object + 181);
  v65 = *((_QWORD *)Object + 20);
  v66 = *((_QWORD *)Object + 23);
  v60 = *((_DWORD *)Object + 137);
  v12 = *((_DWORD *)Object + 64);
  v73 = v11;
  v74 = v10;
  if ( (v12 & 4) != 0 )
  {
    v62 = *((_QWORD *)Object + 29);
  }
  else
  {
    v62 = 0LL;
  }
  v13 = *((_DWORD *)Object + 388);
  v64 = 0LL;
  v63 = 0LL;
  if ( (v13 & 0x800) != 0 )
  {
    if ( *((_DWORD *)Object + 266) )
    {
      v64 = *((_QWORD *)Object + 147);
      if ( (v13 & 0x400000) == 0 )
      {
        v51 = *((_QWORD *)Object + 163);
        if ( !v51 || (*(_DWORD *)(v51 + 1552) & 0x1000) == 0 || !*(_DWORD *)(v51 + 1064) )
        {
          v63 = *((_QWORD *)Object + 147);
          if ( v51 )
          {
            _InterlockedOr((volatile signed __int32 *)(v51 + 1552), 0x400000u);
          }
        }
      }
    }
  }
  if ( (*((_DWORD *)Object + 388) & 0x400000) != 0 )
  {
    v50 = *((_QWORD *)Object + 163);
    if ( v50 )
    {
      _InterlockedOr((volatile signed __int32 *)(v50 + 1552), 0x400000u);
    }
    _InterlockedAnd((volatile signed __int32 *)Object + 388, 0xFFBFFFFF);
  }
  ExReleaseResourceLite((PERESOURCE)(Object + 56));
  if ( CurrentThread )
  {
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v15, v14, v16, v17);
    }
  }
  v19 = v75;
  v20 = 0;
  if ( (_QWORD)v75 && v5 + (__int64)v72 > (unsigned __int64)v75 )
  {
    v20 = 0x10000;
  }
  v21 = *((_QWORD *)&v75 + 1);
  if ( *((_QWORD *)&v75 + 1) && (unsigned __int64)(v6 + *((_QWORD *)&v72 + 1)) > *((_QWORD *)&v75 + 1) )
  {
    v20 |= 0x20000u;
  }
  v22 = v76.m256i_i64[0];
  if ( v76.m256i_i64[0] && (unsigned __int64)(*((_QWORD *)&v68 + 1) + v65) > v76.m256i_i64[0] )
  {
    v20 |= 4u;
  }
  v23 = v76.m256i_i64[2];
  if ( *(_OWORD *)&v76.m256i_u64[1] != 0LL )
  {
    PspLockJobMemoryLimitsShared((__int64)Object, (__int64)CurrentThread);
    v45 = *((_QWORD *)Object + 152);
    v46 = *(_QWORD *)(v45 + 40);
    v47 = *((_QWORD *)Object + 151) + *((_QWORD *)Object + 196);
    if ( (*(_DWORD *)v45 & 0x200000) == 0 )
    {
      v47 = *((_QWORD *)Object + 151);
    }
    v48 = 0;
    if ( v46 && v47 > v46 )
    {
      v48 = 512;
    }
    v49 = *(_QWORD *)(v45 + 32);
    if ( v49 && v47 < v49 )
    {
      v48 |= 0x8000u;
    }
    v20 |= v48;
    PspUnlockJobMemoryLimitsShared((__int64)Object, (__int64)CurrentThread);
    v23 = v76.m256i_i64[2];
    v22 = v76.m256i_i64[0];
    v21 = *((_QWORD *)&v75 + 1);
    v19 = v75;
  }
  v24 = 0;
  v25 = &v76.m256i_i8[-a2 + 24];
  v26 = (char *)&v75 - a2 + 8;
  v27 = (unsigned int *)(a2 + 44);
  do
  {
    v28 = *(unsigned int *)((char *)v27 + (_QWORD)v25 - 44);
    if ( v28 && *(v27 - 3) == *(unsigned int *)((char *)v27 + (_QWORD)v26) && *v27 >= v28 )
    {
      v20 |= PspRateControlLimitFlag(v24);
    }
    ++v24;
    ++v27;
  }
  while ( v24 < 3 );
  if ( v20 )
  {
    PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
    v52 = *((_QWORD *)Object + 152);
    if ( v52 )
    {
      *(_DWORD *)(v52 + 4) |= v20;
      v53 = (_QWORD *)(*((_QWORD *)Object + 152) + 72LL);
      if ( (v20 & 0x10000) != 0 )
      {
        *v53 = v19;
      }
      if ( (v20 & 0x20000) != 0 )
      {
        v53[1] = v21;
      }
      if ( (v20 & 4) != 0 )
      {
        v53[2] = v22;
      }
      if ( (v20 & 0x200) != 0 )
      {
        v53[4] = v23;
      }
      if ( (v20 & 0x8000) != 0 )
      {
        v53[3] = v76.m256i_i64[1];
      }
      for ( i = 0; i < 3; i = v56 + 1 )
      {
        if ( ((unsigned int)PspRateControlLimitFlag(i) & v20) != 0 )
        {
          *(v55 - 3) = *(_DWORD *)((char *)v55 + v57 - 52);
          *v55 = *(_DWORD *)((char *)v55 + v58);
        }
      }
    }
    if ( *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 276) & 0x800) != 0 && (Object[1552] & 4) == 0 )
    {
      PspSendReliableJobNotification((__int64)Object, 0xBuLL);
    }
    PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  }
  v29 = *(_QWORD *)(a2 + 16);
  if ( v29 )
  {
    if ( (*(_DWORD *)(v29 + 496) & 1) == 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v29 + 496), 0xFFFFFFDF);
      v59 = *(struct _KPROCESS **)(a2 + 16);
      v67[0] = *(_QWORD *)(a2 + 8);
      v67[1] = 2LL;
      v67[2] = v59[1].Header.WaitListHead.Flink;
      PspRemoveProcessFromJobChain(v59, (__int64)v67, 14, 0xC0000044);
    }
    ObfDereferenceObject(*(PVOID *)(a2 + 16));
  }
  if ( v62 && *((_QWORD *)&v68 + 1) + v66 > v62 )
  {
    if ( v60 )
    {
      if ( v60 != 1 )
      {
        goto LABEL_24;
      }
      PspLockJobShared((__int64)Object, (__int64)CurrentThread);
      if ( !*((_QWORD *)Object + 69) || (*((_DWORD *)Object + 276) & 2) == 0 )
      {
        PspUnlockJob((__int64)Object, (__int64)CurrentThread);
        PspTerminateAllProcessesInJobHierarchy(Object);
        goto LABEL_24;
      }
      if ( PspSendJobNotification((__int64)Object, 1uLL, 0LL, 0) >= 0 )
      {
        *((_DWORD *)Object + 64) &= ~4u;
        *((_QWORD *)Object + 29) = 0LL;
      }
    }
    else
    {
      if ( !(unsigned __int8)PspTerminateAllProcessesInJobHierarchy(Object) )
      {
        goto LABEL_24;
      }
      PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
      if ( !*((_DWORD *)Object + 54) && *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 276) & 2) != 0 )
      {
        PspSendJobNotification((__int64)Object, 1uLL, 0LL, 0);
      }
    }
    PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  }
LABEL_24:
  v30 = *(_QWORD *)(a2 + 24) + v63;
  v18 = *(_BYTE *)(a2 + 56) == 0;
  *(_QWORD *)(a2 + 24) = v30;
  if ( v18 )
  {
    if ( v30 >= (unsigned int)PspSystemNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(0LL);
      *(_BYTE *)(a2 + 56) = 1;
    }
    else if ( v64 >= (unsigned int)PspJobNoWakeChargeLimit )
    {
      PspSendNoWakeChargeLimitNotification(Object);
    }
  }
  v31 = *((_QWORD *)Object + 163);
  if ( v31 )
  {
    if ( CurrentThread )
    {
      --CurrentThread->SpecialApcDisable;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v31 + 56), 1u);
    if ( CurrentThread )
    {
      --CurrentThread->SpecialApcDisable;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 56), 1u);
    PspAddAccountingValues((_QWORD *)(*((_QWORD *)Object + 163) + 1352LL), Object + 1352);
    memset_0(v32, 0, 0x68uLL);
    ExReleaseResourceLite((PERESOURCE)(Object + 56));
    if ( CurrentThread )
    {
      v18 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v18
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v34, v33, v35, v36);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)Object + 163) + 56LL));
    if ( CurrentThread )
    {
      v18 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v18
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v38, v37, v39, v40);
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
    PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  }
  return 0LL;
}
