/*
 * XREFs of NtfsSetSfioReservation @ 0x1400BA39C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AB90 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PLARGE_INTEGER a5,
        __int64 a6)
{
  __int64 v11; // r14
  _OWORD *PoolWithTag; // rsi
  int v13; // edx
  int v14; // ecx
  struct _KEVENT *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // edi
  NTSTATUS v19; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS v20; // [rsp+44h] [rbp-44h]
  _OWORD *v21; // [rsp+48h] [rbp-40h]
  struct _KEVENT *v22; // [rsp+50h] [rbp-38h]
  char v24; // [rsp+98h] [rbp+10h]

  v19 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    if ( (a5[25].LowPart & 8) != 0 || (a5[57].QuadPart & 0x80FF00000000LL) != 0 || (*(_DWORD *)(a3 + 80) & 0x4008) != 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF52E9u);
      return 3221225659LL;
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      if ( *(_DWORD *)v11 )
      {
        v24 = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        v21 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        *(_DWORD *)PoolWithTag = 1;
        *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)v11;
        *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(v11 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v11 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v11 + 9);
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
        v13 = *((_DWORD *)PoolWithTag + 8) | (*(_BYTE *)(a3 + 74) != 0);
        *((_DWORD *)PoolWithTag + 8) = v13;
        *((_DWORD *)PoolWithTag + 8) = v13 | (*(_BYTE *)(a3 + 75) != 0 ? 2 : 0);
        v14 = *((_DWORD *)PoolWithTag + 9) | *(_DWORD *)(a3 + 80) & 0x20;
        *((_DWORD *)PoolWithTag + 9) = v14;
        *((_DWORD *)PoolWithTag + 9) = v14 | *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocationInternal(a1, (_DWORD)a5, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        NtfsPrepareForCriticalIo(a1, a2, a5, 0LL, *(_QWORD *)(a4 + 7776), *((_DWORD *)PoolWithTag + 8));
      }
      else
      {
        v24 = 0;
      }
      v15 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
      v22 = v15;
      KeInitializeEvent(v15, SynchronizationEvent, 0);
      v16 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v16 - 72) = 14;
      *(_QWORD *)(v16 - 24) = a3;
      v17 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v17 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v17 - 8) = v15;
      *(_BYTE *)(v17 - 69) = 0;
      *(_BYTE *)(v17 - 69) = 64;
      *(_BYTE *)(v17 - 69) = -64;
      *(_BYTE *)(v17 - 69) = -32;
      if ( v24 )
      {
        *(_QWORD *)(a2 + 24) = PoolWithTag;
        *(_DWORD *)(v16 - 64) = 16;
        *(_DWORD *)(v16 - 56) = 40;
        *(_DWORD *)(v16 - 48) = 5685312;
      }
      else
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_DWORD *)(v16 - 64) = 0;
        *(_DWORD *)(v16 - 56) = 0;
        *(_DWORD *)(v16 - 48) = 5685316;
      }
      *(_QWORD *)(v16 - 40) = 0LL;
      v18 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), (_IRP *)a2, a4, (unsigned __int64)a5, 0LL, &v19);
      v20 = v18;
      if ( v18 >= 0 )
      {
        v18 = v19;
        v20 = v19;
        if ( v19 == 259 )
        {
          KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
          v18 = *(_DWORD *)(a2 + 48);
          v20 = v18;
        }
        *(_QWORD *)(a2 + 24) = v11;
        if ( v18 >= 0 && v24 )
        {
          *(_DWORD *)(v11 + 12) = *(_DWORD *)PoolWithTag;
          *(_DWORD *)(v11 + 16) = *((_DWORD *)PoolWithTag + 2);
          *(_QWORD *)(a2 + 56) = 20LL;
          SetFlagInterlocked((unsigned int *)(a6 + 8), 0x100000u);
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v11;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( v15 )
        ExFreePoolWithTag(v15, 0);
      return (unsigned int)v18;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF52DBu);
    return 3221225485LL;
  }
}
