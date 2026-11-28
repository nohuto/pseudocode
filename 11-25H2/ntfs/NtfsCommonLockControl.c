/*
 * XREFs of NtfsCommonLockControl @ 0x1402528B8
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1402527A0 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsCreateFileLock @ 0x1401F4724 (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  __int64 v4; // r13
  _QWORD *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // edx
  char v10; // r12
  int v11; // eax
  int v12; // eax
  signed int v13; // eax
  unsigned __int32 v14; // edi
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  char v21; // [rsp+30h] [rbp-58h]
  char v22; // [rsp+31h] [rbp-57h]
  int v23; // [rsp+34h] [rbp-54h]
  unsigned __int32 v24; // [rsp+34h] [rbp-54h]
  __int64 v25; // [rsp+98h] [rbp+10h]
  _QWORD *Object; // [rsp+A0h] [rbp+18h]

  v21 = 0;
  v22 = 0;
  v4 = *((_QWORD *)Irp + 23);
  v5 = *(_QWORD **)(v4 + 48);
  Object = v5;
  v6 = v5[3];
  if ( v6 )
  {
    v7 = v5[4];
    v8 = *(_QWORD *)(v6 + 184);
    v25 = v8;
    v9 = *(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL);
    if ( (v9 & 1) != 0 )
    {
      v10 = 2;
    }
    else if ( !v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 = 2, (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    }
    v5 = Object;
    if ( v7 )
      v11 = *(unsigned __int8 *)(v7 + 88);
    else
      v11 = 5;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v25 = 0LL;
    v11 = 1;
    v10 = 2;
  }
  if ( v11 != 2 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x150396u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 1377175;
    goto LABEL_70;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1503A2u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 1377187;
LABEL_70:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return v19;
  }
  v12 = *(_DWORD *)(v6 + 512);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v23 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, v13, 0x1503A8u);
    v19 = v23;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v23, Irp != 0LL, v23 >= 0);
    return v19;
  }
  ObfReferenceObject(v5);
  if ( *(_QWORD *)(v6 + 584) )
  {
    NtfsAcquireSharedFcb((__int64)Context, v8, v6, 0);
    v21 = 1;
  }
  else
  {
    NtfsAcquireExclusiveFcb((__int64)Context, v8, v6, 0);
  }
  v14 = 0;
  v24 = 0;
  if ( *(_BYTE *)(v4 + 1) == 1 )
  {
    if ( *(_QWORD *)(v4 + 24) >= *(_QWORD *)(v6 + 24) )
      goto LABEL_15;
  }
  else if ( !(unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v6 + 584)) )
  {
    goto LABEL_15;
  }
  v24 = FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v14 = v24;
  if ( NtfsStatusDebugFlags )
  {
    if ( !v24 )
      goto LABEL_16;
    if ( v24 != 294
      && v24 - 298 > 1
      && v24 < 0xFFFFFFED
      && v24 != -1073741608
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v24, 0x1503E8u);
    }
  }
LABEL_15:
  if ( !v14 )
  {
LABEL_16:
    if ( !*(_QWORD *)(v6 + 584) )
      NtfsCreateFileLock(v6, 1);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 584) + 88LL));
    v22 = 1;
    v15 = v25;
    if ( v21 )
    {
      NtfsReleaseFcbEx((__int64)Context, v25, 0);
      v21 = 0;
    }
    v24 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v6 + 584), Irp, 0LL);
    if ( NtfsStatusDebugFlags
      && v24
      && v24 != 294
      && v24 - 298 > 1
      && v24 < 0xFFFFFFED
      && v24 != -1073741608
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v24, 0x150410u);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v6 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
    {
      if ( !*(_DWORD *)(v6 + 452) )
      {
        v16 = *(_QWORD *)(v6 + 584);
        if ( !v16 || !*(_BYTE *)(v16 + 16) )
        {
          v17 = *(_QWORD *)(v6 + 192);
          if ( (*(_DWORD *)(v17 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v6 + 512) & 0x4000000) == 0
            && !*(_QWORD *)(v6 + 528)
            && !*(_QWORD *)(v17 + 40) )
          {
            v10 = 1;
          }
        }
      }
    }
    else
    {
      v10 = 0;
    }
    *(_BYTE *)(v6 + 5) = v10;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0, 1);
    v14 = v24;
    goto LABEL_58;
  }
  v15 = v25;
LABEL_58:
  if ( v22 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 584) + 88LL));
    v14 = v24;
  }
  if ( v21 )
    NtfsReleaseFcbEx((__int64)Context, v15, 0);
  ObfDereferenceObject(Object);
  return v14;
}
