/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     __report_rangecheckfailure @ 0x1400435B0 (__report_rangecheckfailure.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x140189DE0 (NtfsGetNextFcbTableEntry.c)
 *     NtfsReleaseFcbTable @ 0x140213CD0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x140216E00 (NtfsAcquireFcbTableShared.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E0EC (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 v2; // r15
  char v3; // si
  _IRP *v4; // rbx
  __int64 v5; // r13
  char v6; // r14
  int v7; // ebx
  char v8; // cl
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // r10d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 NextFcbTableEntry; // rax
  int i; // ecx
  __int64 j; // rcx
  char v17; // al
  int v18; // ebx
  __int64 v19; // rdi
  int v20; // [rsp+5Ch] [rbp-3D4h]
  char v21; // [rsp+60h] [rbp-3D0h]
  int v22; // [rsp+64h] [rbp-3CCh]
  int v23; // [rsp+64h] [rbp-3CCh]
  char v24; // [rsp+68h] [rbp-3C8h]
  char v25; // [rsp+69h] [rbp-3C7h]
  char v26; // [rsp+6Ah] [rbp-3C6h]
  __int64 *v27; // [rsp+70h] [rbp-3C0h]
  _OWORD v28[2]; // [rsp+A8h] [rbp-388h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-368h]
  _QWORD v30[82]; // [rsp+D8h] [rbp-358h] BYREF
  _QWORD v31[16]; // [rsp+368h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+3E8h] [rbp-48h] BYREF

  v1 = a1;
  v27 = a1;
  memset(v28, 0, sizeof(v28));
  v29 = 0LL;
  v2 = *a1;
  v20 = *((_DWORD *)a1 + 25);
  memset(v30, 0, 0x288uLL);
  v22 = 16;
  v3 = 0;
  v26 = 0;
  v21 = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  KeEnterCriticalRegion();
  v4 = (_IRP *)v1[19];
  memset(v30, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v4) )
    WORD1(v30[0]) = 648;
  NtfsSetIrpContextVcb(v30, v2);
  LODWORD(v30[2]) |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp(v28, 0LL, v2);
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel(v30, v5);
    v25 = 0;
    v6 = 1;
    v24 = 1;
    if ( !*((_DWORD *)v1 + 24) )
    {
LABEL_15:
      while ( !v25 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 5));
        if ( *((_BYTE *)v1 + 32) )
        {
          v31[0] = v31[15];
          v31[15] = 0LL;
          LOBYTE(v32) = HIBYTE(v32);
          HIBYTE(v32) = 0;
          if ( v31[0] )
            v31[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v9, v2);
          v11 = 0;
          v23 = 0;
          while ( v11 < 16 )
          {
            if ( v6 )
            {
              NextFcbTableEntry = NtfsGetNextFcbTableEntry(v2, v1 + 3);
              v31[v11] = NextFcbTableEntry;
              v6 = 0;
              v24 = 0;
            }
            else if ( v11 )
            {
              v12 = NtfsGetNextFcbTableEntry(v2, v1 + 3);
              v31[v11] = v12;
            }
            else
            {
              v31[0] = v31[15];
              v31[15] = 0LL;
              HIBYTE(v32) = 0;
              LOBYTE(v32) = 1;
            }
            v10 = v11;
            v13 = v31[v11];
            if ( !v13 )
            {
              *((_BYTE *)v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v32 + v11) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v13 + 28));
              *((_BYTE *)&v32 + v11) = 1;
              v11 = v23;
              v6 = v24;
              v1 = v27;
            }
            v23 = ++v11;
          }
          NtfsReleaseFcbTable(v10, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 5));
        v7 = 0;
        v22 = 0;
        v8 = BYTE1(v20);
        while ( v7 < 15 )
        {
          if ( *((_DWORD *)v1 + 24) )
            goto LABEL_33;
          if ( !v31[v7] )
          {
            v25 = 1;
            goto LABEL_15;
          }
          BYTE1(v20) = v8 & 0xFB | (4 * (*((_BYTE *)&v32 + v7) & 1));
          NtfsFlushVolumeFlushSingleFcb((unsigned int)v30, *((_DWORD *)v1 + 4), v1[1]);
          v8 = BYTE1(v20);
          *((_BYTE *)&v32 + v7++) = (v20 & 0x400) != 0;
          v22 = v7;
        }
      }
      for ( i = 0; ; ++i )
      {
        v22 = i;
        if ( i >= 16 )
          break;
        v31[i] = 0LL;
      }
    }
LABEL_33:
    for ( j = 0LL; j < 16; ++j )
    {
      if ( *((_BYTE *)&v32 + j) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v31[j] + 28LL));
        if ( (unsigned __int64)j >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v32 + j) = 0;
      }
    }
    v17 = BYTE1(v20);
    if ( (v20 & 0x2000) != 0 )
    {
      v18 = v22;
      if ( v22 < 16 )
      {
        v19 = v31[v22];
        NtfsReleasePagingResourcePriv(j, v19);
        if ( v30[5] == v19 )
          v30[5] = 0LL;
        v17 = BYTE1(v20);
        if ( v30[6] == v19 )
          v30[6] = 0LL;
      }
      v17 &= ~0x20u;
      BYTE1(v20) = v17;
    }
    else
    {
      v18 = v22;
    }
    if ( (v17 & 0x10) != 0 )
    {
      if ( v18 < 16 )
      {
        NtfsReleaseFcbEx(v30, v31[v18], 0LL);
        v17 = BYTE1(v20);
      }
      BYTE1(v20) = v17 & 0xEF;
    }
    NtfsCleanupIrpContext(v30, 1LL);
    v1 = v27;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 5, 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v27 + 16), 0, 0);
    if ( v21 )
    {
      v1 = 0LL;
      v27 = 0LL;
      v3 = 1;
      v26 = 1;
    }
    else
    {
      KeWaitForSingleObject(v27 + 13, Executive, 0, 0, 0LL);
      v21 = 1;
      v3 = v26;
    }
  }
  KeLeaveCriticalRegion();
}
