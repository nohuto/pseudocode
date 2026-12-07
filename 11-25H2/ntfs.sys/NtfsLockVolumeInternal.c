/*
 * XREFs of NtfsLockVolumeInternal
 * Callers:
 *     NtfsCommonPnp
 *     NtfsLockVolume
 * Callees:
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwddd_EtwWriteTransfer
 *     McTemplateU0ppwwddddd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAreClustersDangling
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsSendBeginDismountEvent
 *     NtfsSetDirectWritesAllowed
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsWakeAndWaitForRepairThreadToTerminate
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsLockVolumeInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v7; // r12d
  int v8; // r15d
  int v9; // r14d
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rax
  unsigned int *v13; // r13
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned __int16 v17; // cx
  int v18; // edx
  unsigned int v19; // r8d
  char v20; // r14
  int v21; // r9d
  int v22; // r10d
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  int v26; // edx
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned int v29; // eax
  unsigned __int16 v30; // cx
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned __int16 v35; // cx
  int v36; // edx
  __int64 v37; // r8
  unsigned int v38; // eax
  unsigned __int16 v39; // cx
  int v40; // r11d
  int v41; // eax
  __int64 v42; // rcx
  int v43; // r9d
  __int64 v44; // r9
  __int64 v46; // [rsp+0h] [rbp-188h] BYREF
  __int64 v47; // [rsp+20h] [rbp-168h]
  __int64 v48; // [rsp+28h] [rbp-160h]
  __int64 v49; // [rsp+30h] [rbp-158h]
  __int64 v50; // [rsp+38h] [rbp-150h]
  __int64 v51; // [rsp+40h] [rbp-148h]
  __int64 v52; // [rsp+48h] [rbp-140h]
  __int64 v53; // [rsp+50h] [rbp-138h]
  __int64 v54; // [rsp+58h] [rbp-130h]
  __int64 v55; // [rsp+60h] [rbp-128h]
  int v56; // [rsp+70h] [rbp-118h]
  char v57; // [rsp+74h] [rbp-114h]
  int v58; // [rsp+78h] [rbp-110h]
  int v59; // [rsp+7Ch] [rbp-10Ch]
  int v60; // [rsp+80h] [rbp-108h]
  int v61; // [rsp+84h] [rbp-104h]
  int v62; // [rsp+88h] [rbp-100h]
  int v63; // [rsp+8Ch] [rbp-FCh]
  __int128 v64; // [rsp+90h] [rbp-F8h]
  int v65; // [rsp+A0h] [rbp-E8h]
  __int128 v66; // [rsp+B0h] [rbp-D8h]
  __int128 v67; // [rsp+C0h] [rbp-C8h]
  __int128 v68; // [rsp+D0h] [rbp-B8h]
  __int128 v69; // [rsp+E0h] [rbp-A8h]
  __int64 *v70; // [rsp+F0h] [rbp-98h]
  __int128 v71; // [rsp+100h] [rbp-88h]
  __int128 v72; // [rsp+110h] [rbp-78h]
  __int128 v73; // [rsp+120h] [rbp-68h]
  __int128 v74; // [rsp+130h] [rbp-58h]
  __int128 v75; // [rsp+140h] [rbp-48h]
  unsigned __int16 v79; // [rsp+1A8h] [rbp+20h]

  v70 = &v46;
  v56 = 0;
  v58 = 0;
  v7 = a3 != 0;
  v62 = 0;
  *(_BYTE *)(a2 + 5521) = 1;
  v8 = 1;
  v9 = 7;
  while ( 1 )
  {
    v62 = v8;
    NtfsPurgeFileRecordCache(a1);
    v11 = 0;
    v58 = 0;
    v12 = *(_QWORD *)(a2 + 168);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 208);
      v58 = v11;
    }
    v13 = (unsigned int *)(a2 + 4);
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0
      || *(_DWORD *)(a2 + 280)
      || *(_DWORD *)(a2 + 256) > v11 + v7 + *(_DWORD *)(a2 + 276) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v37 = *(_QWORD *)(a2 + 248);
        v38 = *(unsigned __int16 *)(v37 + 6);
        if ( v38 > 0x40 || (v38 & 1) != 0 )
        {
          v39 = 0;
          v65 = 0;
        }
        else
        {
          v39 = *(_WORD *)(v37 + 6);
          v65 = v39;
        }
        *(_QWORD *)&v64 = v39;
        *((_QWORD *)&v64 + 1) = v37 + 32;
        v75 = v64;
        v40 = *(_DWORD *)(a2 + 256);
        v41 = *(_DWORD *)(a2 + 280);
        v42 = *v13;
        v43 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v55) = v11 + v7 + *(_DWORD *)(a2 + 276);
        LODWORD(v54) = v40;
        LODWORD(v53) = 1;
        LODWORD(v52) = v41;
        LODWORD(v51) = v42;
        v50 = v37 + 32;
        LODWORD(v49) = (unsigned __int16)v64 >> 1;
        v48 = *(_QWORD *)(a2 + 7880);
        LODWORD(v47) = v43;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          v42,
          (unsigned int)v49,
          KeGetCurrentThread(),
          a2,
          v47,
          v48,
          v49,
          v37 + 32,
          v51,
          v52,
          v53,
          v54,
          v55);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v19 = 1182412;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      goto LABEL_85;
    }
    v14 = *v13;
    if ( (*v13 & 2) != 0 )
    {
      if ( (v14 & 0x8000) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v15 = *(_QWORD *)(a2 + 248);
          v16 = *(unsigned __int16 *)(v15 + 6);
          if ( v16 > 0x40 || (v16 & 1) != 0 )
          {
            v17 = 0;
            v79 = 0;
          }
          else
          {
            v17 = *(_WORD *)(v15 + 6);
            v79 = v17;
          }
          *(_QWORD *)&v66 = v17;
          *((_QWORD *)&v66 + 1) = v15 + 32;
          v71 = v66;
          v18 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v51) = v14;
          v50 = *((_QWORD *)&v66 + 1);
          LODWORD(v49) = v79 >> 1;
          v48 = *(_QWORD *)(a2 + 7880);
          LODWORD(v47) = v18;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v49,
            &fsctrl_c2775,
            KeGetCurrentThread(),
            a2,
            v47,
            v48,
            v49,
            *((_QWORD *)&v66 + 1),
            v51);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1182434;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
      v20 = 0;
      v57 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 1432));
        v20 = 1;
        v57 = 1;
        v56 = NtfsFlushVolume(a1);
        if ( v56 == -1073741797 || NtfsAreClustersDangling(a1, a2) )
        {
          v56 = NtfsFlushVolume(a1);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B09u);
          }
          v56 = -1073740644;
          local_unwind_0((__int64)v70, (__int64)&loc_1400D9376);
        }
      }
      NtfsSendBeginDismountEvent(a1, a2, v10, 1);
      v56 = NtfsFlushVolume(a1);
      NtfsPerformDismountOnVcb(a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      if ( v20 )
      {
        KeSetEvent(*(PRKEVENT *)(a2 + 1432), 0, 0);
      }
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_29;
    }
    v21 = *(_DWORD *)(a2 + 260);
    v22 = *(_DWORD *)(a2 + 268);
    if ( v21 - v22 <= v7 )
    {
      v60 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        v9 = 1031;
      }
      v60 = v9;
      v56 = NtfsFlushVolume(a1);
      if ( v56 < 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a2 + 248);
          v24 = *(unsigned __int16 *)(v23 + 6);
          if ( v24 > 0x40 || (v24 & 1) != 0 )
          {
            v25 = 0;
            v59 = 0;
          }
          else
          {
            v25 = *(_WORD *)(v23 + 6);
            v59 = v25;
          }
          *(_QWORD *)&v67 = v25;
          *((_QWORD *)&v67 + 1) = v23 + 32;
          v72 = v67;
          v26 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v51) = v56;
          v50 = *((_QWORD *)&v67 + 1);
          LODWORD(v49) = (unsigned __int16)v59 >> 1;
          v48 = *(_QWORD *)(a2 + 7880);
          LODWORD(v47) = v26;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v49,
            &fsctrl_c2920,
            KeGetCurrentThread(),
            a2,
            v47,
            v48,
            v49,
            *((_QWORD *)&v67 + 1),
            v51);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1182579;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
      if ( NtfsAreClustersDangling(a1, a2) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B7Fu);
        }
        v56 = -1073740644;
        goto LABEL_86;
      }
      NtfsSendBeginDismountEvent(a1, a2, v27, 1);
      v60 = v9 | 8;
      NtfsFlushVolume(a1);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_29:
      v56 = 0;
      goto LABEL_86;
    }
    if ( v8 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1182725LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(a2 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
        {
          v35 = 0;
          v63 = 0;
        }
        else
        {
          v35 = *(_WORD *)(v33 + 6);
          v63 = v35;
        }
        *(_QWORD *)&v69 = v35;
        *((_QWORD *)&v69 + 1) = v33 + 32;
        v74 = v69;
        v36 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v53) = v7;
        LODWORD(v52) = v22;
        LODWORD(v51) = v21;
        v50 = *((_QWORD *)&v69 + 1);
        LODWORD(v49) = (unsigned __int16)v63 >> 1;
        v48 = *(_QWORD *)(a2 + 7880);
        LODWORD(v47) = v36;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          (unsigned int)v49,
          &fsctrl_c3059,
          KeGetCurrentThread(),
          a2,
          v47,
          v48,
          v49,
          *((_QWORD *)&v69 + 1),
          v51,
          v52,
          v53);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v19 = 1182720;
      goto LABEL_84;
    }
    v56 = NtfsFlushVolume(a1);
    if ( v56 < 0 )
    {
      break;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb(a1, a2);
    NtfsReleaseCheckpointSynchronization(v32, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v8 = 2;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 248);
    v29 = *(unsigned __int16 *)(v28 + 6);
    if ( v29 > 0x40 || (v29 & 1) != 0 )
    {
      v30 = 0;
      v61 = 0;
    }
    else
    {
      v30 = *(_WORD *)(v28 + 6);
      v61 = v30;
    }
    *(_QWORD *)&v68 = v30;
    *((_QWORD *)&v68 + 1) = v28 + 32;
    v73 = v68;
    v31 = *(unsigned __int16 *)(a2 + 7872) >> 1;
    LODWORD(v51) = v56;
    v50 = *((_QWORD *)&v68 + 1);
    LODWORD(v49) = (unsigned __int16)v61 >> 1;
    v48 = *(_QWORD *)(a2 + 7880);
    LODWORD(v47) = v31;
    McTemplateU0ppwwd_EtwWriteTransfer(
      (unsigned int)v49,
      &fsctrl_c2995,
      KeGetCurrentThread(),
      a2,
      v47,
      v48,
      v49,
      *((_QWORD *)&v68 + 1),
      v51);
  }
  if ( NtfsStatusDebugFlags )
  {
    v19 = 1182654;
    goto LABEL_84;
  }
LABEL_85:
  v56 = -1073741790;
LABEL_86:
  ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000);
  if ( v56 < 0 )
  {
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v44, 0LL);
  }
  return (unsigned int)v56;
}
