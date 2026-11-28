/*
 * XREFs of NtfsAcquireAllFiles @ 0x14022A930
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x1400469B0 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228CAC (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402775AC (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSystemFile @ 0x14022AD0C (NtfsAcquireSystemFile.c)
 *     TxfSeekFirstRM @ 0x14022AFD0 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  int v3; // esi
  char v4; // r14
  char v5; // bp
  char v6; // r15
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 i; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // cl
  int v15; // eax
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 result; // rax
  __int64 k; // rbx
  __int64 m; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 j; // rdx
  __int64 v25; // rsi
  __int64 v26; // rax
  struct _ERESOURCE *v27; // rcx
  _QWORD *NextChildScb; // rax
  bool v29; // zf
  _QWORD v30[11]; // [rsp+20h] [rbp-58h] BYREF
  bool v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+88h] [rbp+10h]
  int v33; // [rsp+90h] [rbp+18h]
  __int64 v34; // [rsp+98h] [rbp+20h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v31 = (a3 & 8) != 0;
  v30[0] = 0LL;
  v34 = 0LL;
  v3 = a3 & 0x10;
  v32 = a3 & 0x20;
  v4 = 0;
  v33 = v3;
  v5 = 0;
  v6 = a3 & 1;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  v9 = 0LL;
  while ( !v4 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v10 = 0LL;
    if ( v9 )
    {
      i = *(_QWORD *)(v9 + 8);
      v12 = v9;
      if ( i )
      {
        v16 = *(_QWORD **)i;
        if ( *(_QWORD *)i )
        {
          do
          {
            i = (unsigned __int64)v16;
            v16 = (_QWORD *)*v16;
          }
          while ( v16 );
        }
      }
      else
      {
        for ( i = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
        {
          if ( *(_QWORD *)i == v12 )
            break;
          v12 = i;
        }
      }
    }
    else
    {
      v17 = *(_QWORD **)(a2 + 1344);
      for ( i = 0LL; v17; v17 = (_QWORD *)*v17 )
        i = (unsigned __int64)v17;
    }
    if ( i )
    {
      v10 = *(_QWORD *)(i - 8);
      v9 = i;
    }
    ExReleasePushLockEx(a2 + 656, 0LL);
    if ( v10 )
    {
      v13 = *(_QWORD *)(v10 + 328);
      v14 = 0;
      if ( v13 )
      {
        for ( j = *(_QWORD *)(v13 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          if ( (*(_DWORD *)(j + 24) & 0x4000) != 0 )
          {
            v14 = 1;
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x40000000) != 0 || v14 )
      {
        v3 = v33;
        if ( v5 )
          goto LABEL_15;
      }
      else
      {
        v3 = v33;
        if ( !v5 )
        {
LABEL_15:
          v15 = *(_DWORD *)(v10 + 4);
          if ( (v15 & 0x100) == 0 )
          {
            if ( (v15 & 0x20000) == 0 || (v15 & 0x40000) != 0 )
              goto LABEL_17;
            if ( !v3 )
            {
              if ( v4 )
              {
LABEL_17:
                if ( *(_QWORD *)(v10 + 112) && (v3 && *(_QWORD *)(v10 + 328) || v32 && (*(_DWORD *)(v10 + 16) & 1) != 0) )
                  NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
                if ( v6 || (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
                {
                  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
                }
                else
                {
                  NtfsAcquireSharedFcb(a1, v10, 0LL, 1);
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
                  v25 = 0LL;
                  do
                  {
                    NextChildScb = NtfsGetNextChildScb(v10, v25, 0);
                    v25 = (__int64)NextChildScb;
                  }
                  while ( NextChildScb && *((_DWORD *)NextChildScb + 64) == 128 );
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
                  v29 = v25 == 0;
                  v3 = v33;
                  if ( !v29 )
                  {
                    NtfsReleaseFcbEx(a1, v10, 0);
                    NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
                  }
                }
              }
              else
              {
                *(_QWORD *)(v10 + 312) = v34;
                v34 = v10;
              }
            }
          }
        }
      }
    }
    else
    {
      v3 = v33;
      if ( v5 )
      {
        v5 = 0;
        v4 = 1;
      }
      else
      {
        v5 = 1;
        v9 = 0LL;
      }
    }
  }
  if ( v34 )
  {
    v10 = v34;
    v34 = *(_QWORD *)(v34 + 312);
    goto LABEL_15;
  }
  result = TxfSeekFirstRM(a2, v30);
  for ( k = v30[0]; v30[0]; k = v30[0] )
  {
    v26 = *(_QWORD *)(k + 80);
    if ( v26 )
    {
      if ( v3 )
      {
        v27 = *(struct _ERESOURCE **)(*(_QWORD *)(v26 + 184) + 112LL);
        if ( v27 )
          ExAcquireResourceExclusiveLite(v27, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(k + 80) + 184LL), 0LL, 1);
    }
    result = TxfSeekNextRm(v30);
  }
  for ( m = a2 + 208; m != a2 + 40; m -= 8LL )
  {
    v21 = *(_QWORD *)(m - 8);
    if ( v21 && v21 != *(_QWORD *)(a2 + 72) && v21 != *(_QWORD *)(a2 + 48) )
      result = NtfsAcquireSystemFile(a1, v21, v31);
  }
  v22 = *(_QWORD *)(a2 + 48);
  if ( v22 )
    result = NtfsAcquireSystemFile(a1, v22, v31);
  v23 = *(_QWORD *)(a2 + 72);
  if ( v23 )
    result = NtfsAcquireSystemFile(a1, v23, v31);
  ++*(_DWORD *)(a2 + 4848);
  return result;
}
