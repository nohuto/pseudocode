/*
 * XREFs of NtfsCommonPnp
 * Callers:
 *     NtfsFsdPnp
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCallStorageDriver
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsLockVolumeInternal
 *     NtfsPerformSurpriseRemoval
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockVolumeInternal
 *     SetFlagInterlocked
 *     TxfQueueRmRestartWorkItem
 *     TxfShutdownVolume
 *     TxfSurpriseShutdownVolume
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, _IRP **a2, _BYTE *a3)
{
  _BYTE *v3; // r12
  int v6; // edi
  int v7; // r14d
  char v8; // bl
  ULONG *p_Flags; // rsi
  __int64 v10; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  unsigned int *v15; // rcx
  int v16; // ebx
  unsigned int v17; // r8d
  ULONG v18; // edx
  ULONG v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r9
  ULONG v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  bool v30; // sf
  PDEVICE_OBJECT DeviceObject; // rsi
  int v33; // eax
  char v34; // [rsp+88h] [rbp-88h]
  char v35; // [rsp+89h] [rbp-87h]
  int v36; // [rsp+8Ch] [rbp-84h]
  char v37; // [rsp+90h] [rbp-80h]
  char v38[3]; // [rsp+91h] [rbp-7Fh] BYREF
  ULONG v39; // [rsp+94h] [rbp-7Ch]
  unsigned int v40; // [rsp+98h] [rbp-78h] BYREF
  int v41; // [rsp+9Ch] [rbp-74h]
  unsigned int v42; // [rsp+A0h] [rbp-70h]
  ULONG *v43; // [rsp+A8h] [rbp-68h]
  _QWORD v44[12]; // [rsp+B0h] [rbp-60h] BYREF
  char v45; // [rsp+120h] [rbp+10h]
  bool v47; // [rsp+130h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  v7 = 0;
  v36 = 0;
  v40 = 0;
  memset(v44, 0, 32);
  v34 = 0;
  v35 = 0;
  v41 = 0;
  v8 = 1;
  v45 = 1;
  v37 = 0;
  v38[0] = 0;
  if ( *a2 )
  {
    DeviceObject = (*a2)->Tail.Overlay.CurrentStackLocation->DeviceObject;
    if ( DeviceObject->Size != 13248
      || ((p_Flags = &DeviceObject[1].Flags) == 0LL ? (v33 = 0) : (v33 = *(unsigned __int16 *)p_Flags), v33 != 1793) )
    {
      v29 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x360147u);
      }
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, *a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360148u);
      }
      return v29;
    }
    v43 = p_Flags;
    KeInitializeEvent((PRKEVENT)&v44[1], NotificationEvent, 0);
  }
  else
  {
    p_Flags = *(ULONG **)(a1 + 96);
    v43 = p_Flags;
  }
  if ( *(_BYTE *)(a1 + 29) == 1 || *(_BYTE *)(a1 + 29) == 23 )
  {
    KeWaitForSingleObject(p_Flags + 1658, Executive, 0, 0, 0LL);
  }
  if ( *(_BYTE *)(a1 + 29) == 1 )
  {
    goto LABEL_156;
  }
  if ( *(_BYTE *)(a1 + 29) == 2 )
  {
    goto LABEL_157;
  }
  v10 = (unsigned int)*(unsigned __int8 *)(a1 + 29) - 3;
  if ( *(_BYTE *)(a1 + 29) == 3 )
  {
    goto LABEL_157;
  }
  if ( *(_BYTE *)(a1 + 29) == 23 )
  {
LABEL_156:
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, (__int64)p_Flags, 82);
    v35 = 1;
LABEL_157:
    NtfsAcquireExclusiveVcb(a1, (__int64)p_Flags, 1);
    v34 = 1;
  }
  if ( !*a2 )
  {
    goto LABEL_20;
  }
  if ( *(_BYTE *)(a1 + 29) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 29) )
    {
      case 2:
        if ( (p_Flags[1] & 0x8000) != 0 )
        {
          v16 = NtfsUnlockVolumeInternal(a1, (__int64)p_Flags);
          v36 = v16;
          goto LABEL_87;
        }
        break;
      case 3:
        goto LABEL_13;
      case 0x17:
        SetFlagInterlocked(p_Flags + 1, 0x8000000u);
        ClearFlagInterlocked(v15, 0x10000);
        goto LABEL_13;
    }
    v16 = 0;
    v36 = 0;
    goto LABEL_87;
  }
  while ( 1 )
  {
    if ( (p_Flags[1] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 3539332;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(p_Flags + 1564));
    if ( v8 )
    {
      v18 = p_Flags[1609];
      v41 = (v18 & 1) == 0;
      p_Flags[1609] = v18 | 1;
    }
    v42 = p_Flags[1608];
    v47 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)p_Flags + 781) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(p_Flags + 1564));
    v19 = 0;
    v39 = 0;
    v20 = *((_QWORD *)p_Flags + 21);
    if ( v20 )
    {
      v19 = *(_DWORD *)(v20 + 208);
      v39 = v19;
    }
    v39 = p_Flags[69] + v19;
    if ( p_Flags[64] > v39 && (!v45 || !v47) || p_Flags[70] || v42 > 1 || v42 == 1 && !v47 )
    {
      v16 = -1073741823;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601C2u);
      }
      v36 = -1073741823;
LABEL_86:
      v3 = a3;
LABEL_87:
      if ( v16 < 0 )
      {
LABEL_88:
        v7 = v36;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v36 < 0xFFFFFFED
          && v36 != -1073741802
          && v36 != -1073741807
          && (unsigned int)(v36 + 2147483643) > 1
          && v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v36, 0x3602C0u);
        }
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v36, *a2 != 0LL, 0);
        if ( *(_IRP **)(a1 + 104) == *a2 )
        {
          *(_QWORD *)(a1 + 104) = 0LL;
        }
        *a2 = 0LL;
        goto LABEL_126;
      }
LABEL_13:
      CurrentStackLocation = (*a2)->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v44[0] = a1;
      v12 = (*a2)->Tail.Overlay.CurrentStackLocation;
      v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsPnpCompletionRoutine;
      v12[-1].Context = v44;
      v12[-1].Control = 0;
      v12[-1].Control = 64;
      v12[-1].Control = -64;
      v12[-1].Control = -32;
      v36 = NtfsCallStorageDriver(
              a1,
              *((_DEVICE_OBJECT **)p_Flags + 28),
              *a2,
              (__int64)p_Flags,
              0LL,
              (PVOID)NtfsReserveStackPnp,
              (NTSTATUS *)&v40);
      if ( v36 < 0 )
      {
        v28 = v36;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v36 < 0xFFFFFFED
          && v36 != -1073741802
          && v36 != -1073741807
          && (unsigned int)(v36 + 2147483643) > 1
          && v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v36, 0x3602EEu);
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
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v28, *a2 != 0LL, (v28 & 0x80000000) == 0);
        if ( *(_IRP **)(a1 + 104) == *a2 )
        {
          *(_QWORD *)(a1 + 104) = 0LL;
        }
        *a2 = 0LL;
        v7 = v36;
      }
      else
      {
        *(_QWORD *)(a1 + 104) = 0LL;
        *a2 = 0LL;
        if ( v40 )
        {
          v7 = v40;
          if ( NtfsStatusDebugFlags
            && (((v40 - 294) & 0xFFFFFFFA) != 0 || v40 == 295)
            && v40 < 0xFFFFFFED
            && v40 != -1073741608
            && v40 != -1073741802
            && v40 != -1073741807
            && v40 + 2147483643 > 1
            && v40 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v40, 0x360319u);
          }
          v36 = v7;
        }
        else
        {
          v7 = 0;
          v36 = 0;
        }
      }
      if ( v7 == 259 )
      {
        KeWaitForSingleObject(&v44[1], Executive, 0, 0, 0LL);
        KeClearEvent((PRKEVENT)&v44[1]);
      }
LABEL_20:
      v13 = *(_BYTE *)(a1 + 29);
      if ( v13 == 3 )
      {
        ClearFlagInterlocked(p_Flags + 1, 0x8000000);
        if ( (*(_DWORD *)v10 & 0x8000) != 0 )
        {
          if ( !*v3 )
          {
            *(_DWORD *)(a1 + 12) |= 0x10000u;
            _InterlockedIncrement((volatile signed __int32 *)p_Flags + 65);
            *v3 = 1;
            v7 = v36;
          }
          NtfsUnlockVolumeInternal(a1, (__int64)p_Flags);
        }
      }
      else if ( v13 == 23 )
      {
        if ( (p_Flags[1609] & 2) != 0 )
        {
          NtfsReleaseVcb(a1, (__int64)p_Flags);
          NtfsReleaseCheckpointSynchronization(v14, (__int64)p_Flags, 18);
          TxfSurpriseShutdownVolume(a1, (__int64)p_Flags);
          NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, (__int64)p_Flags, 18);
          v35 = 1;
          NtfsAcquireExclusiveVcb(a1, (__int64)p_Flags, 1);
          v34 = 1;
        }
        if ( (p_Flags[1] & 1) != 0 )
        {
          if ( !*v3 )
          {
            *(_DWORD *)(a1 + 12) |= 0x10000u;
            _InterlockedIncrement((volatile signed __int32 *)p_Flags + 65);
            *v3 = 1;
            v7 = v36;
          }
          NtfsPerformSurpriseRemoval(a1, (__int64)p_Flags);
        }
      }
      goto LABEL_126;
    }
    if ( !v45 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)p_Flags, 7u);
      _InterlockedIncrement((volatile signed __int32 *)p_Flags + 65);
      NtfsReleaseVcb(a1, (__int64)p_Flags);
      NtfsReleaseCheckpointSynchronization(v23, (__int64)p_Flags, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, (__int64)p_Flags, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)p_Flags, 1);
      v34 = 1;
      _InterlockedDecrement((volatile signed __int32 *)p_Flags + 65);
      if ( (p_Flags[1] & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 3539514;
LABEL_46:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v17);
        }
LABEL_47:
        v36 = -1073741202;
        goto LABEL_88;
      }
      v25 = 0;
      v39 = 0;
      v26 = *((_QWORD *)p_Flags + 21);
      if ( v26 )
      {
        v25 = *(_DWORD *)(v26 + 208);
        v39 = v25;
      }
      v39 = p_Flags[69] + v25;
      if ( p_Flags[64] > v39 || p_Flags[70] )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_78;
        }
        v27 = 3539538;
      }
      else
      {
        if ( p_Flags[65] - p_Flags[1226] == p_Flags[67] )
        {
          LOBYTE(v24) = 1;
          v16 = NtfsLockVolumeInternal(a1, (__int64)p_Flags, 0LL, v24, 0LL);
          v36 = v16;
          if ( v16 >= 0 )
          {
            SetFlagInterlocked(p_Flags + 1, 0x8000000u);
          }
          goto LABEL_86;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_78;
        }
        v27 = 3539549;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v27);
LABEL_78:
      v36 = -1073741823;
      goto LABEL_88;
    }
    NtfsReleaseVcb(a1, (__int64)p_Flags);
    NtfsReleaseCheckpointSynchronization(v21, (__int64)p_Flags, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3539426LL);
    }
    TxfShutdownVolume(a1, (__int64)p_Flags, 0, v22, v38);
    v37 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, (__int64)p_Flags, 18);
    v35 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)p_Flags, 1);
    v34 = 1;
    if ( v38[0] )
    {
      break;
    }
    v8 = 0;
    v45 = 0;
  }
  v7 = -1072103366;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360209u);
  }
  v36 = -1072103366;
LABEL_126:
  if ( *(_BYTE *)(a1 + 29) == 1 )
  {
    if ( v7 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(p_Flags + 1564));
      p_Flags[1609] &= ~v41;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(p_Flags + 1564));
    }
    if ( *(_BYTE *)(a1 + 29) == 1 && v7 < 0 && v37 && (p_Flags[1] & 0x8000823) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v10, &pnp_c924, "NtfsCommonPnp");
      }
      TxfQueueRmRestartWorkItem((__int64)p_Flags, *((_QWORD *)p_Flags + 781), 1);
    }
  }
  if ( v34 )
  {
    NtfsReleaseVcbCheckDelete(a1, (__int64)p_Flags);
  }
  if ( v35 )
  {
    NtfsReleaseCheckpointSynchronization(v10, (__int64)p_Flags, 18);
  }
  v29 = v36;
  if ( NtfsStatusDebugFlags )
  {
    v30 = v36 < 0;
    if ( v36 )
    {
      if ( v36 != 294
        && (unsigned int)(v36 - 298) > 1
        && (unsigned int)v36 < 0xFFFFFFED
        && v36 != -1073741608
        && v36 != -1073741802
        && v36 != -1073741807
        && (unsigned int)(v36 + 2147483643) > 1
        && v36 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v36, 0x3603C2u);
      }
      goto LABEL_132;
    }
  }
  else
  {
LABEL_132:
    v30 = v36 < 0;
  }
  LOBYTE(v6) = !v30;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v36, 1, v6);
  return v29;
}
