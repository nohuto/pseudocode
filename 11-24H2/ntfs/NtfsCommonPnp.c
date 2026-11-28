/*
 * XREFs of NtfsCommonPnp @ 0x140268914
 * Callers:
 *     NtfsFsdPnp @ 0x1402686C0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     TxfSurpriseShutdownVolume @ 0x140011AEC (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004B764 (TxfQueueRmRestartWorkItem.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400E0D84 (NtfsUnlockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E8088 (NtfsPerformSurpriseRemoval.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  _BYTE *v3; // r12
  int v6; // edi
  int v7; // r14d
  char v8; // bl
  unsigned __int16 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  unsigned int *v15; // rcx
  int v16; // ebx
  unsigned int v17; // r8d
  int v18; // edx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned int v28; // ebx
  __int64 v29; // r8
  unsigned int v30; // ebx
  bool v31; // sf
  __int64 v33; // rsi
  int v34; // eax
  char v35; // [rsp+88h] [rbp-88h]
  char v36; // [rsp+89h] [rbp-87h]
  int v37; // [rsp+8Ch] [rbp-84h]
  char v38; // [rsp+90h] [rbp-80h]
  _BYTE v39[3]; // [rsp+91h] [rbp-7Fh] BYREF
  unsigned int v40; // [rsp+94h] [rbp-7Ch]
  unsigned int v41; // [rsp+98h] [rbp-78h] BYREF
  int v42; // [rsp+9Ch] [rbp-74h]
  unsigned int v43; // [rsp+A0h] [rbp-70h]
  unsigned __int16 *v44; // [rsp+A8h] [rbp-68h]
  _QWORD v45[12]; // [rsp+B0h] [rbp-60h] BYREF
  char v46; // [rsp+120h] [rbp+10h]
  bool v48; // [rsp+130h] [rbp+20h]

  v3 = (_BYTE *)a3;
  v6 = 0;
  v7 = 0;
  v37 = 0;
  v41 = 0;
  memset(v45, 0, 32);
  v35 = 0;
  v36 = 0;
  v42 = 0;
  v8 = 1;
  v46 = 1;
  v38 = 0;
  v39[0] = 0;
  if ( *a2 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v33 + 2) != 13248
      || ((v9 = (unsigned __int16 *)(v33 + 384)) == 0LL ? (v34 = 0) : (v34 = *v9), v34 != 1793) )
    {
      v30 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x360147u);
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, *a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360148u);
      return v30;
    }
    v44 = v9;
    KeInitializeEvent((PRKEVENT)&v45[1], NotificationEvent, 0);
  }
  else
  {
    v9 = *(unsigned __int16 **)(a1 + 96);
    v44 = v9;
  }
  if ( *(_BYTE *)(a1 + 29) == 1 || *(_BYTE *)(a1 + 29) == 23 )
    KeWaitForSingleObject(v9 + 3316, Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(a1 + 29) == 1 )
    goto LABEL_156;
  if ( *(_BYTE *)(a1 + 29) == 2 )
    goto LABEL_157;
  v10 = (unsigned int)*(unsigned __int8 *)(a1 + 29) - 3;
  if ( *(_BYTE *)(a1 + 29) == 3 )
    goto LABEL_157;
  if ( *(_BYTE *)(a1 + 29) == 23 )
  {
LABEL_156:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 82);
    v36 = 1;
LABEL_157:
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v35 = 1;
  }
  if ( !*a2 )
    goto LABEL_20;
  if ( *(_BYTE *)(a1 + 29) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 29) )
    {
      case 2:
        if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
        {
          v16 = NtfsUnlockVolumeInternal(a1, (__int64)v9, a3);
          v37 = v16;
          goto LABEL_87;
        }
        break;
      case 3:
        goto LABEL_13;
      case 0x17:
        SetFlagInterlocked((unsigned int *)v9 + 1, 0x8000000u);
        ClearFlagInterlocked(v15, 0x10000);
        goto LABEL_13;
    }
    v16 = 0;
    v37 = 0;
    goto LABEL_87;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 3539332;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    if ( v8 )
    {
      v18 = *((_DWORD *)v9 + 1609);
      v42 = (v18 & 1) == 0;
      *((_DWORD *)v9 + 1609) = v18 | 1;
    }
    v43 = *((_DWORD *)v9 + 1608);
    v48 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 781) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    v19 = 0;
    v40 = 0;
    v20 = *((_QWORD *)v9 + 21);
    if ( v20 )
    {
      v19 = *(_DWORD *)(v20 + 208);
      v40 = v19;
    }
    v40 = *((_DWORD *)v9 + 69) + v19;
    if ( *((_DWORD *)v9 + 64) > v40 && (!v46 || !v48) || *((_DWORD *)v9 + 70) || v43 > 1 || v43 == 1 && !v48 )
    {
      v16 = -1073741823;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601C2u);
      v37 = -1073741823;
LABEL_86:
      v3 = (_BYTE *)a3;
LABEL_87:
      if ( v16 < 0 )
      {
LABEL_88:
        v7 = v37;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v37 < 0xFFFFFFED
          && v37 != -1073741802
          && v37 != -1073741807
          && (unsigned int)(v37 + 2147483643) > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v37, 0x3602C0u);
        }
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v37, *a2 != 0, 0);
        if ( *(_QWORD *)(a1 + 104) == *a2 )
          *(_QWORD *)(a1 + 104) = 0LL;
        *a2 = 0LL;
        goto LABEL_126;
      }
LABEL_13:
      v11 = *(_QWORD *)(*a2 + 184);
      *(_OWORD *)(v11 - 72) = *(_OWORD *)v11;
      *(_OWORD *)(v11 - 56) = *(_OWORD *)(v11 + 16);
      *(_OWORD *)(v11 - 40) = *(_OWORD *)(v11 + 32);
      *(_QWORD *)(v11 - 24) = *(_QWORD *)(v11 + 48);
      *(_BYTE *)(v11 - 69) = 0;
      v45[0] = a1;
      v12 = *(_QWORD *)(*a2 + 184);
      *(_QWORD *)(v12 - 16) = NtfsPnpCompletionRoutine;
      *(_QWORD *)(v12 - 8) = v45;
      *(_BYTE *)(v12 - 69) = 0;
      *(_BYTE *)(v12 - 69) = 64;
      *(_BYTE *)(v12 - 69) = -64;
      *(_BYTE *)(v12 - 69) = -32;
      v37 = NtfsCallStorageDriver(
              a1,
              *((_DEVICE_OBJECT **)v9 + 28),
              (_IRP *)*a2,
              (__int64)v9,
              0LL,
              (PVOID)NtfsReserveStackPnp,
              (NTSTATUS *)&v41);
      if ( v37 < 0 )
      {
        v28 = v37;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v37 < 0xFFFFFFED
          && v37 != -1073741802
          && v37 != -1073741807
          && (unsigned int)(v37 + 2147483643) > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v37, 0x3602EEu);
        }
        if ( *(_BYTE *)(a1 + 29) == 2
          || *(_BYTE *)(a1 + 29) == 3
          || *(_BYTE *)(a1 + 29) == 6
          || *(_BYTE *)(a1 + 29) == 23 )
        {
          v28 = 0;
        }
        if ( NtfsStatusDebugFlags
          && v28
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741608
          && v28 != -1073741802
          && v28 != -1073741807
          && v28 + 2147483643 > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v28, 0x36030Du);
        }
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v28, *a2 != 0, (v28 & 0x80000000) == 0);
        if ( *(_QWORD *)(a1 + 104) == *a2 )
          *(_QWORD *)(a1 + 104) = 0LL;
        *a2 = 0LL;
        v7 = v37;
      }
      else
      {
        *(_QWORD *)(a1 + 104) = 0LL;
        *a2 = 0LL;
        if ( v41 )
        {
          v7 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v41, 0x360319u);
          }
          v37 = v7;
        }
        else
        {
          v7 = 0;
          v37 = 0;
        }
      }
      if ( v7 == 259 )
      {
        KeWaitForSingleObject(&v45[1], Executive, 0, 0, 0LL);
        KeClearEvent((PRKEVENT)&v45[1]);
      }
LABEL_20:
      v13 = *(_BYTE *)(a1 + 29);
      if ( v13 == 3 )
      {
        ClearFlagInterlocked((unsigned int *)v9 + 1, 0x8000000);
        if ( (*(_DWORD *)v10 & 0x8000) != 0 )
        {
          if ( !*v3 )
          {
            *(_DWORD *)(a1 + 12) |= 0x10000u;
            _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
            *v3 = 1;
            v7 = v37;
          }
          NtfsUnlockVolumeInternal(a1, (__int64)v9, v29);
        }
      }
      else if ( v13 == 23 )
      {
        if ( (*((_DWORD *)v9 + 1609) & 2) != 0 )
        {
          NtfsReleaseVcb(a1, (__int64)v9);
          NtfsReleaseCheckpointSynchronization(v14, (__int64)v9, 18);
          TxfSurpriseShutdownVolume(a1, (__int64)v9);
          NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
          v36 = 1;
          NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
          v35 = 1;
        }
        if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
        {
          if ( !*v3 )
          {
            *(_DWORD *)(a1 + 12) |= 0x10000u;
            _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
            *v3 = 1;
            v7 = v37;
          }
          NtfsPerformSurpriseRemoval(a1, (__int64)v9);
        }
      }
      goto LABEL_126;
    }
    if ( !v46 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)v9, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 65);
      NtfsReleaseVcb(a1, (__int64)v9);
      NtfsReleaseCheckpointSynchronization(v23, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
      v35 = 1;
      _InterlockedDecrement((volatile signed __int32 *)v9 + 65);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 3539514;
LABEL_46:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v17);
        }
LABEL_47:
        v37 = -1073741202;
        goto LABEL_88;
      }
      v25 = 0;
      v40 = 0;
      v26 = *((_QWORD *)v9 + 21);
      if ( v26 )
      {
        v25 = *(_DWORD *)(v26 + 208);
        v40 = v25;
      }
      v40 = *((_DWORD *)v9 + 69) + v25;
      if ( *((_DWORD *)v9 + 64) > v40 || *((_DWORD *)v9 + 70) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v27 = 3539538;
      }
      else
      {
        if ( *((_DWORD *)v9 + 65) - *((_DWORD *)v9 + 1226) == *((_DWORD *)v9 + 67) )
        {
          LOBYTE(v24) = 1;
          v16 = NtfsLockVolumeInternal(a1, (__int64)v9, 0LL, v24, 0LL);
          v37 = v16;
          if ( v16 >= 0 )
            SetFlagInterlocked((unsigned int *)v9 + 1, 0x8000000u);
          goto LABEL_86;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v27 = 3539549;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v27);
LABEL_78:
      v37 = -1073741823;
      goto LABEL_88;
    }
    NtfsReleaseVcb(a1, (__int64)v9);
    NtfsReleaseCheckpointSynchronization(v21, (__int64)v9, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539426LL);
    TxfShutdownVolume(a1, (__int64)v9, 0LL, v22, (__int64)v39);
    v38 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
    v36 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v35 = 1;
    if ( v39[0] )
      break;
    v8 = 0;
    v46 = 0;
  }
  v7 = -1072103366;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360209u);
  v37 = -1072103366;
LABEL_126:
  if ( *(_BYTE *)(a1 + 29) == 1 )
  {
    if ( v7 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
      *((_DWORD *)v9 + 1609) &= ~v42;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3128));
    }
    if ( *(_BYTE *)(a1 + 29) == 1 && v7 < 0 && v38 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v10, &pnp_c924, "NtfsCommonPnp");
      }
      TxfQueueRmRestartWorkItem((__int64)v9, *((_QWORD *)v9 + 781), 1);
    }
  }
  if ( v35 )
    NtfsReleaseVcbCheckDelete((unsigned int *)a1, (__int64)v9);
  if ( v36 )
    NtfsReleaseCheckpointSynchronization(v10, (__int64)v9, 18);
  v30 = v37;
  if ( NtfsStatusDebugFlags )
  {
    v31 = v37 < 0;
    if ( v37 )
    {
      if ( v37 != 294
        && (unsigned int)(v37 - 298) > 1
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741608
        && v37 != -1073741802
        && v37 != -1073741807
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v37, 0x3603C2u);
      }
      goto LABEL_132;
    }
  }
  else
  {
LABEL_132:
    v31 = v37 < 0;
  }
  LOBYTE(v6) = !v31;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v37, 1u, v6);
  return v30;
}
