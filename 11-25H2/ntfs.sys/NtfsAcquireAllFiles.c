/*
 * XREFs of NtfsAcquireAllFiles
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsDefragFileInternal
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushVolume
 *     NtfsGlobalSdUpdate
 *     NtfsPerformHotFix
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSystemFile
 *     NtfsGetNextChildScb
 *     NtfsReleaseFcbEx
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

void __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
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
  volatile signed __int32 *k; // rbx
  __int64 m; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 j; // rdx
  __int64 v24; // rsi
  __int64 v25; // rax
  _ERESOURCE *v26; // rcx
  _QWORD *NextChildScb; // rax
  bool v28; // zf
  volatile signed __int32 *v29[11]; // [rsp+20h] [rbp-58h] BYREF
  char v30; // [rsp+80h] [rbp+8h]
  int v31; // [rsp+88h] [rbp+10h]
  int v32; // [rsp+90h] [rbp+18h]
  __int64 v33; // [rsp+98h] [rbp+20h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v30 = (a3 & 8) != 0;
  v29[0] = 0LL;
  v33 = 0LL;
  v3 = a3 & 0x10;
  v31 = a3 & 0x20;
  v4 = 0;
  v32 = v3;
  v5 = 0;
  v6 = a3 & 1;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  v9 = 0LL;
  while ( !v4 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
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
          {
            break;
          }
          v12 = i;
        }
      }
    }
    else
    {
      v17 = *(_QWORD **)(a2 + 1344);
      for ( i = 0LL; v17; v17 = (_QWORD *)*v17 )
      {
        i = (unsigned __int64)v17;
      }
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
        v3 = v32;
        if ( v5 )
        {
          goto LABEL_15;
        }
      }
      else
      {
        v3 = v32;
        if ( !v5 )
        {
LABEL_15:
          v15 = *(_DWORD *)(v10 + 4);
          if ( (v15 & 0x100) == 0 )
          {
            if ( (v15 & 0x20000) == 0 || (v15 & 0x40000) != 0 )
            {
              goto LABEL_17;
            }
            if ( !v3 )
            {
              if ( v4 )
              {
LABEL_17:
                if ( *(_QWORD *)(v10 + 112) && (v3 && *(_QWORD *)(v10 + 328) || v31 && (*(_DWORD *)(v10 + 16) & 1) != 0) )
                {
                  NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
                }
                if ( v6 || (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
                {
                  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
                }
                else
                {
                  NtfsAcquireSharedFcb(a1, v10, 0LL, 1);
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
                  v24 = 0LL;
                  do
                  {
                    NextChildScb = NtfsGetNextChildScb(v10, v24, 0);
                    v24 = (__int64)NextChildScb;
                  }
                  while ( NextChildScb && *((_DWORD *)NextChildScb + 64) == 128 );
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
                  v28 = v24 == 0;
                  v3 = v32;
                  if ( !v28 )
                  {
                    NtfsReleaseFcbEx(a1, v10, 0);
                    NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
                  }
                }
              }
              else
              {
                *(_QWORD *)(v10 + 312) = v33;
                v33 = v10;
              }
            }
          }
        }
      }
    }
    else
    {
      v3 = v32;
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
  if ( v33 )
  {
    v10 = v33;
    v33 = *(_QWORD *)(v33 + 312);
    goto LABEL_15;
  }
  TxfSeekFirstRM(a2, v29);
  for ( k = v29[0]; v29[0]; k = v29[0] )
  {
    v25 = *((_QWORD *)k + 10);
    if ( v25 )
    {
      if ( v3 )
      {
        v26 = *(_ERESOURCE **)(*(_QWORD *)(v25 + 184) + 112LL);
        if ( v26 )
        {
          ExAcquireResourceExclusiveLite(v26, 1u);
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)k + 10) + 184LL), 0LL, 1);
    }
    TxfSeekNextRm(v29);
  }
  for ( m = a2 + 208; m != a2 + 40; m -= 8LL )
  {
    v20 = *(_QWORD *)(m - 8);
    if ( v20 && v20 != *(_QWORD *)(a2 + 72) && v20 != *(_QWORD *)(a2 + 48) )
    {
      NtfsAcquireSystemFile(a1, v20, v30);
    }
  }
  v21 = *(_QWORD *)(a2 + 48);
  if ( v21 )
  {
    NtfsAcquireSystemFile(a1, v21, v30);
  }
  v22 = *(_QWORD *)(a2 + 72);
  if ( v22 )
  {
    NtfsAcquireSystemFile(a1, v22, v30);
  }
  ++*(_DWORD *)(a2 + 4848);
}
