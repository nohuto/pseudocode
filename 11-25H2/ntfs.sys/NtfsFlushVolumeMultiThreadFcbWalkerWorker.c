/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireFcbTableShared
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsGetNextFcbTableEntry
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r15
  char v3; // si
  _IRP *v4; // rbx
  ULONG_PTR v5; // r13
  char v6; // r14
  int v7; // ebx
  char v8; // cl
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r10d
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 NextFcbTableEntry; // rax
  int i; // ecx
  __int64 j; // rcx
  char v18; // al
  int v19; // ebx
  signed __int32 v20; // eax
  __int64 v21; // rdi
  int v22; // [rsp+5Ch] [rbp-3D4h] BYREF
  char v23; // [rsp+60h] [rbp-3D0h]
  int v24; // [rsp+64h] [rbp-3CCh]
  char v25; // [rsp+68h] [rbp-3C8h]
  char v26; // [rsp+69h] [rbp-3C7h]
  char v27; // [rsp+6Ah] [rbp-3C6h]
  __int64 v28; // [rsp+70h] [rbp-3C0h]
  _QWORD *v29; // [rsp+80h] [rbp-3B0h]
  __int64 v30[4]; // [rsp+88h] [rbp-3A8h] BYREF
  _OWORD v31[2]; // [rsp+A8h] [rbp-388h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-368h]
  _QWORD v33[82]; // [rsp+D8h] [rbp-358h] BYREF
  _QWORD v34[16]; // [rsp+368h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+3E8h] [rbp-48h] BYREF

  v1 = a1;
  v28 = a1;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  v2 = *(_QWORD *)a1;
  v30[1] = *(_QWORD *)a1;
  v22 = *(_DWORD *)(a1 + 100);
  memset(v33, 0, 0x288uLL);
  v29 = v33;
  v24 = 16;
  v3 = 0;
  v27 = 0;
  v23 = 0;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  KeEnterCriticalRegion();
  v4 = *(_IRP **)(v1 + 152);
  v30[0] = (__int64)v33;
  memset(v33, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v4, 1, 0, v30) )
  {
    *(_WORD *)(v30[0] + 2) = 648;
  }
  NtfsSetIrpContextVcb((__int64)v33, v2);
  LODWORD(v33[2]) |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp((__int64)v31, 0, v2);
  v30[2] = v5;
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v33, v5);
    v26 = 0;
    v6 = 1;
    v25 = 1;
    if ( !*(_DWORD *)(v1 + 96) )
    {
LABEL_15:
      while ( !v26 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 40));
        if ( *(_BYTE *)(v1 + 32) )
        {
          v34[0] = v34[15];
          v34[15] = 0LL;
          LOBYTE(v35) = HIBYTE(v35);
          HIBYTE(v35) = 0;
          if ( v34[0] )
          {
            v34[1] = 0LL;
          }
        }
        else
        {
          NtfsAcquireFcbTableShared(v10, v2);
          v12 = 0;
          v24 = 0;
          while ( v12 < 16 )
          {
            if ( v6 )
            {
              NextFcbTableEntry = NtfsGetNextFcbTableEntry(v2, (unsigned __int64 *)(v1 + 24));
              v34[v12] = NextFcbTableEntry;
              v6 = 0;
              v25 = 0;
            }
            else if ( v12 )
            {
              v13 = NtfsGetNextFcbTableEntry(v2, (unsigned __int64 *)(v1 + 24));
              v34[v12] = v13;
            }
            else
            {
              v34[0] = v34[15];
              v34[15] = 0LL;
              HIBYTE(v35) = 0;
              LOBYTE(v35) = 1;
            }
            v11 = v12;
            v14 = v34[v12];
            if ( !v14 )
            {
              *(_BYTE *)(v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v35 + v12) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 28));
              *((_BYTE *)&v35 + v12) = 1;
              v12 = v24;
              v6 = v25;
              v1 = v28;
            }
            v24 = ++v12;
          }
          NtfsReleaseFcbTable(v11, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 40));
        v7 = 0;
        v24 = 0;
        v8 = BYTE1(v22);
        while ( v7 < 15 )
        {
          if ( *(_DWORD *)(v1 + 96) )
          {
            goto LABEL_33;
          }
          v9 = v34[v7];
          if ( !v9 )
          {
            v26 = 1;
            goto LABEL_15;
          }
          BYTE1(v22) = v8 & 0xFB | (4 * (*((_BYTE *)&v35 + v7) & 1));
          NtfsFlushVolumeFlushSingleFcb(
            (__int64)v33,
            v2,
            v9,
            (char *)&v22,
            *(_DWORD *)(v1 + 16),
            *(volatile signed __int32 **)(v1 + 8));
          v8 = BYTE1(v22);
          *((_BYTE *)&v35 + v7++) = (v22 & 0x400) != 0;
          v24 = v7;
        }
      }
      for ( i = 0; ; ++i )
      {
        v24 = i;
        if ( i >= 16 )
        {
          break;
        }
        v34[i] = 0LL;
      }
    }
LABEL_33:
    for ( j = 0LL; j < 16; ++j )
    {
      if ( *((_BYTE *)&v35 + j) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34[j] + 28LL));
        if ( (unsigned __int64)j >= 0x10 )
        {
          _report_rangecheckfailure();
        }
        *((_BYTE *)&v35 + j) = 0;
      }
    }
    v18 = BYTE1(v22);
    if ( (v22 & 0x2000) != 0 )
    {
      v19 = v24;
      if ( v24 < 16 )
      {
        v21 = v34[v24];
        NtfsReleasePagingResourcePriv(j, v21);
        if ( v33[5] == v21 )
        {
          v33[5] = 0LL;
        }
        v18 = BYTE1(v22);
        if ( v33[6] == v21 )
        {
          v33[6] = 0LL;
        }
      }
      v18 &= ~0x20u;
      BYTE1(v22) = v18;
    }
    else
    {
      v19 = v24;
    }
    if ( (v18 & 0x10) != 0 )
    {
      if ( v19 < 16 )
      {
        NtfsReleaseFcbEx((__int64)v33, v34[v19], 0);
        v18 = BYTE1(v22);
      }
      BYTE1(v22) = v18 & 0xEF;
    }
    NtfsCleanupIrpContext((__int64)v33, 1);
    v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 20), 0xFFFFFFFF);
    v1 = v28;
    if ( v20 == 1 )
    {
      KeSetEvent((PRKEVENT)(v28 + 128), 0, 0);
    }
    if ( v23 )
    {
      v1 = 0LL;
      v28 = 0LL;
      v3 = 1;
      v27 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
      v23 = 1;
      v3 = v27;
    }
  }
  KeLeaveCriticalRegion();
}
