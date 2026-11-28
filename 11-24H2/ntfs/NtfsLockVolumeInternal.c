/*
 * XREFs of NtfsLockVolumeInternal @ 0x1400D8AC4
 * Callers:
 *     NtfsCommonPnp @ 0x140268914 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x140299594 (NtfsLockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x140045AA0 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddddd_EtwWriteTransfer @ 0x14004A524 (McTemplateU0ppwwddddd_EtwWriteTransfer.c)
 *     NtfsSetDirectWritesAllowed @ 0x14004B5E8 (NtfsSetDirectWritesAllowed.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1400510E8 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAreClustersDangling @ 0x14005624C (NtfsAreClustersDangling.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1400E4FC0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6CB8 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v7; // r12d
  int v8; // r15d
  int v9; // r14d
  int v10; // edx
  __int64 v11; // rax
  unsigned int *v12; // r13
  int v13; // r9d
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned __int16 v16; // cx
  int v17; // edx
  unsigned int v18; // r8d
  char v19; // r14
  int v20; // r9d
  int v21; // r10d
  __int64 v22; // rdx
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  int v25; // edx
  __int64 v26; // rdx
  unsigned int v27; // eax
  unsigned __int16 v28; // cx
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 v34; // cx
  int v35; // edx
  __int64 v36; // r8
  unsigned int v37; // eax
  unsigned __int16 v38; // cx
  int v39; // r11d
  int v40; // eax
  __int64 v41; // rcx
  int v42; // r9d
  __int64 v43; // r9
  __int64 v45; // [rsp+0h] [rbp-188h] BYREF
  __int64 v46; // [rsp+20h] [rbp-168h]
  __int64 v47; // [rsp+28h] [rbp-160h]
  __int64 v48; // [rsp+30h] [rbp-158h]
  __int64 v49; // [rsp+38h] [rbp-150h]
  __int64 v50; // [rsp+40h] [rbp-148h]
  __int64 v51; // [rsp+48h] [rbp-140h]
  __int64 v52; // [rsp+50h] [rbp-138h]
  __int64 v53; // [rsp+58h] [rbp-130h]
  __int64 v54; // [rsp+60h] [rbp-128h]
  int v55; // [rsp+70h] [rbp-118h]
  char v56; // [rsp+74h] [rbp-114h]
  int v57; // [rsp+78h] [rbp-110h]
  int v58; // [rsp+7Ch] [rbp-10Ch]
  int v59; // [rsp+80h] [rbp-108h]
  int v60; // [rsp+84h] [rbp-104h]
  int v61; // [rsp+88h] [rbp-100h]
  int v62; // [rsp+8Ch] [rbp-FCh]
  __int128 v63; // [rsp+90h] [rbp-F8h]
  int v64; // [rsp+A0h] [rbp-E8h]
  __int128 v65; // [rsp+B0h] [rbp-D8h]
  __int128 v66; // [rsp+C0h] [rbp-C8h]
  __int128 v67; // [rsp+D0h] [rbp-B8h]
  __int128 v68; // [rsp+E0h] [rbp-A8h]
  __int64 *v69; // [rsp+F0h] [rbp-98h]
  __int128 v70; // [rsp+100h] [rbp-88h]
  __int128 v71; // [rsp+110h] [rbp-78h]
  __int128 v72; // [rsp+120h] [rbp-68h]
  __int128 v73; // [rsp+130h] [rbp-58h]
  __int128 v74; // [rsp+140h] [rbp-48h]
  unsigned __int16 v78; // [rsp+1A8h] [rbp+20h]

  v69 = &v45;
  v55 = 0;
  v57 = 0;
  v7 = a3 != 0;
  v61 = 0;
  *(_BYTE *)(a2 + 5521) = 1;
  v8 = 1;
  v9 = 7;
  while ( 1 )
  {
    v61 = v8;
    NtfsPurgeFileRecordCache(a1);
    v10 = 0;
    v57 = 0;
    v11 = *(_QWORD *)(a2 + 168);
    if ( v11 )
    {
      v10 = *(_DWORD *)(v11 + 208);
      v57 = v10;
    }
    v12 = (unsigned int *)(a2 + 4);
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0
      || *(_DWORD *)(a2 + 280)
      || *(_DWORD *)(a2 + 256) > v10 + v7 + *(_DWORD *)(a2 + 276) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v36 = *(_QWORD *)(a2 + 248);
        v37 = *(unsigned __int16 *)(v36 + 6);
        if ( v37 > 0x40 || (v37 & 1) != 0 )
        {
          v38 = 0;
          v64 = 0;
        }
        else
        {
          v38 = *(_WORD *)(v36 + 6);
          v64 = v38;
        }
        *(_QWORD *)&v63 = v38;
        *((_QWORD *)&v63 + 1) = v36 + 32;
        v74 = v63;
        v39 = *(_DWORD *)(a2 + 256);
        v40 = *(_DWORD *)(a2 + 280);
        v41 = *v12;
        v42 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v54) = v10 + v7 + *(_DWORD *)(a2 + 276);
        LODWORD(v53) = v39;
        LODWORD(v52) = 1;
        LODWORD(v51) = v40;
        LODWORD(v50) = v41;
        v49 = v36 + 32;
        LODWORD(v48) = (unsigned __int16)v63 >> 1;
        v47 = *(_QWORD *)(a2 + 7880);
        LODWORD(v46) = v42;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          v41,
          (unsigned int)v48,
          KeGetCurrentThread(),
          a2,
          v46,
          v47,
          v48,
          v36 + 32,
          v50,
          v51,
          v52,
          v53,
          v54);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v18 = 1182412;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
      goto LABEL_85;
    }
    v13 = *v12;
    if ( (*v12 & 2) != 0 )
    {
      if ( (v13 & 0x8000) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v14 = *(_QWORD *)(a2 + 248);
          v15 = *(unsigned __int16 *)(v14 + 6);
          if ( v15 > 0x40 || (v15 & 1) != 0 )
          {
            v16 = 0;
            v78 = 0;
          }
          else
          {
            v16 = *(_WORD *)(v14 + 6);
            v78 = v16;
          }
          *(_QWORD *)&v65 = v16;
          *((_QWORD *)&v65 + 1) = v14 + 32;
          v70 = v65;
          v17 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v50) = v13;
          v49 = *((_QWORD *)&v65 + 1);
          LODWORD(v48) = v78 >> 1;
          v47 = *(_QWORD *)(a2 + 7880);
          LODWORD(v46) = v17;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v48,
            &fsctrl_c2775,
            KeGetCurrentThread(),
            a2,
            v46,
            v47,
            v48,
            *((_QWORD *)&v65 + 1),
            v50);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1182434;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
      v19 = 0;
      v56 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 1432));
        v19 = 1;
        v56 = 1;
        v55 = NtfsFlushVolume(a1);
        if ( v55 == -1073741797 || NtfsAreClustersDangling(a1, a2) )
        {
          v55 = NtfsFlushVolume(a1);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B09u);
          v55 = -1073740644;
          local_unwind_0((__int64)v69, (__int64)&loc_1400D9376);
        }
      }
      NtfsSendBeginDismountEvent(a1);
      v55 = NtfsFlushVolume(a1);
      NtfsPerformDismountOnVcb(a1, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      if ( v19 )
        KeSetEvent(*(PRKEVENT *)(a2 + 1432), 0, 0);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_29;
    }
    v20 = *(_DWORD *)(a2 + 260);
    v21 = *(_DWORD *)(a2 + 268);
    if ( v20 - v21 <= v7 )
    {
      v59 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
        v9 = 1031;
      v59 = v9;
      v55 = NtfsFlushVolume(a1);
      if ( v55 < 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v22 = *(_QWORD *)(a2 + 248);
          v23 = *(unsigned __int16 *)(v22 + 6);
          if ( v23 > 0x40 || (v23 & 1) != 0 )
          {
            v24 = 0;
            v58 = 0;
          }
          else
          {
            v24 = *(_WORD *)(v22 + 6);
            v58 = v24;
          }
          *(_QWORD *)&v66 = v24;
          *((_QWORD *)&v66 + 1) = v22 + 32;
          v71 = v66;
          v25 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v50) = v55;
          v49 = *((_QWORD *)&v66 + 1);
          LODWORD(v48) = (unsigned __int16)v58 >> 1;
          v47 = *(_QWORD *)(a2 + 7880);
          LODWORD(v46) = v25;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v48,
            &fsctrl_c2920,
            KeGetCurrentThread(),
            a2,
            v46,
            v47,
            v48,
            *((_QWORD *)&v66 + 1),
            v50);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1182579;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
      if ( NtfsAreClustersDangling(a1, a2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B7Fu);
        v55 = -1073740644;
        goto LABEL_86;
      }
      NtfsSendBeginDismountEvent(a1);
      v59 = v9 | 8;
      NtfsFlushVolume(a1);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(a1, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_29:
      v55 = 0;
      goto LABEL_86;
    }
    if ( v8 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1182725LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(a2 + 248);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v34 = 0;
          v62 = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          v62 = v34;
        }
        *(_QWORD *)&v68 = v34;
        *((_QWORD *)&v68 + 1) = v32 + 32;
        v73 = v68;
        v35 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v52) = v7;
        LODWORD(v51) = v21;
        LODWORD(v50) = v20;
        v49 = *((_QWORD *)&v68 + 1);
        LODWORD(v48) = (unsigned __int16)v62 >> 1;
        v47 = *(_QWORD *)(a2 + 7880);
        LODWORD(v46) = v35;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          (unsigned int)v48,
          &fsctrl_c3059,
          KeGetCurrentThread(),
          a2,
          v46,
          v47,
          v48,
          *((_QWORD *)&v68 + 1),
          v50,
          v51,
          v52);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v18 = 1182720;
      goto LABEL_84;
    }
    v55 = NtfsFlushVolume(a1);
    if ( v55 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb(a1, a2);
    NtfsReleaseCheckpointSynchronization(v30, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    LOBYTE(v31) = 1;
    NtfsAcquireExclusiveVcb(a1, a2, v31);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v8 = 2;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v26 = *(_QWORD *)(a2 + 248);
    v27 = *(unsigned __int16 *)(v26 + 6);
    if ( v27 > 0x40 || (v27 & 1) != 0 )
    {
      v28 = 0;
      v60 = 0;
    }
    else
    {
      v28 = *(_WORD *)(v26 + 6);
      v60 = v28;
    }
    *(_QWORD *)&v67 = v28;
    *((_QWORD *)&v67 + 1) = v26 + 32;
    v72 = v67;
    v29 = *(unsigned __int16 *)(a2 + 7872) >> 1;
    LODWORD(v50) = v55;
    v49 = *((_QWORD *)&v67 + 1);
    LODWORD(v48) = (unsigned __int16)v60 >> 1;
    v47 = *(_QWORD *)(a2 + 7880);
    LODWORD(v46) = v29;
    McTemplateU0ppwwd_EtwWriteTransfer(
      (unsigned int)v48,
      &fsctrl_c2995,
      KeGetCurrentThread(),
      a2,
      v46,
      v47,
      v48,
      *((_QWORD *)&v67 + 1),
      v50);
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1182654;
    goto LABEL_84;
  }
LABEL_85:
  v55 = -1073741790;
LABEL_86:
  ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000);
  if ( v55 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v43, 0LL);
  return (unsigned int)v55;
}
