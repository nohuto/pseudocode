/*
 * XREFs of NtfsReleaseAllResources
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsForEachVcb
 *     NtfsMountVolume
 *     NtfsSetCompression
 *     NtfsSetSparse
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsReleaseQuotaControl
 *     NtfsReleaseRangeInternal
 */

__int64 *__fastcall NtfsReleaseAllResources(__int64 a1)
{
  int i; // eax
  unsigned int v3; // eax
  void *v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 **v12; // rsi
  __int64 *result; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 **v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rbp
  _QWORD *v19; // r15
  _QWORD *v20; // r14
  _QWORD *m; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  PFAST_MUTEX **v25; // rbx
  int v26; // esi
  PFAST_MUTEX *v27; // rcx
  void *v28; // rcx
  PFAST_MUTEX *v29; // rcx
  _ERESOURCE *p_Owner; // rcx
  _ERESOURCE *v31; // rcx
  __int64 v32; // rcx
  PFAST_MUTEX *v33; // r12
  _QWORD *v34; // rcx
  _QWORD *v35; // rbp
  _QWORD *v36; // r15
  _QWORD *v37; // r14
  _QWORD *k; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // r14
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  _QWORD *v45; // rbp
  _QWORD *j; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rdx

  for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
  {
    v3 = i - 1;
    *(_DWORD *)(a1 + 288) = v3;
    v4 = *(void **)(a1 + 16 * (v3 + 19LL));
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v5 + 10688));
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  v6 = *(unsigned __int16 *)(a1 + 30);
  if ( !(_WORD)v6 )
  {
    goto LABEL_9;
  }
  v25 = *(PFAST_MUTEX ***)(a1 + 32);
  if ( v6 == 1 )
  {
    if ( v25 )
    {
      if ( *(_WORD *)v25 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)(a1 + 32));
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
        goto LABEL_9;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v25[13] + 8)) )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v25[13] + 8)) == 1 )
        {
          v42 = (_QWORD *)(a1 + 272);
          v43 = *(_QWORD **)(a1 + 272);
          if ( v43 != (_QWORD *)(a1 + 272) )
          {
            v44 = 0LL;
            while ( v43 != v42 )
            {
              if ( *((_WORD *)v43 - 4) == 1831 )
              {
                v44 = v43 - 1;
                break;
              }
              v43 = (_QWORD *)*v43;
            }
            if ( v44 )
            {
              while ( 1 )
              {
                v45 = 0LL;
                if ( (_QWORD *)*v42 != v42 )
                {
                  for ( j = (_QWORD *)v44[1]; j != v42; j = (_QWORD *)*j )
                  {
                    if ( *((_WORD *)j - 4) == 1831 )
                    {
                      v45 = j - 1;
                      break;
                    }
                  }
                }
                v47 = v44[10];
                if ( !v47 )
                {
                  goto LABEL_127;
                }
                if ( *(PFAST_MUTEX ***)(v47 + 184) == v25 )
                {
                  break;
                }
LABEL_131:
                v44 = v45;
                if ( !v45 )
                {
                  goto LABEL_74;
                }
              }
              if ( (*(_DWORD *)(v47 + 200) & 0x2000) != 0 || (*(_DWORD *)(v47 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v47 + 256) == 256 && (*(_DWORD *)(v47 + 512) & 0x40) != 0 )
                {
                  *(_DWORD *)(v47 + 256) = 0;
                }
                v51 = v44[10];
                if ( (*(_DWORD *)(v51 + 200) & 0x2000) != 0 || (*(_DWORD *)(v51 + 512) & 0x4000) != 0 )
                {
                  ClearFlagInterlocked((unsigned int *)(v51 + 200), 0x2000);
                  *(_DWORD *)(v44[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v44[10] + 120LL, v44[10] + 160LL);
              *(_QWORD *)(v44[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v44[10] + 120LL, v44[10] + 160LL);
LABEL_127:
              v48 = v44[1];
              if ( *(_QWORD **)(v48 + 8) != v44 + 1 || (v49 = (_QWORD *)v44[2], (_QWORD *)*v49 != v44 + 1) )
              {
LABEL_63:
                __fastfail(3u);
              }
              *v49 = v48;
              *(_QWORD *)(v48 + 8) = v49;
              if ( v44 != (_QWORD *)(a1 + 544) )
              {
                ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v44);
              }
              goto LABEL_131;
            }
          }
        }
      }
LABEL_74:
      if ( *(_WORD *)v25 == 1794 )
      {
        v31 = (_ERESOURCE *)(v25[13] + 8);
      }
      else
      {
        v31 = (_ERESOURCE *)v25[1];
      }
      ExReleaseResourceLite(v31);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
    goto LABEL_9;
  }
  v26 = *(unsigned __int16 *)(a1 + 30);
  do
  {
    v27 = *v25;
    if ( !*v25 )
    {
      goto LABEL_60;
    }
    if ( *(_WORD *)v27 == 1805 )
    {
      NtfsReleaseQuotaControl(a1, *v25);
      *v25 = 0LL;
    }
    else
    {
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)&v27[13][1].Owner) )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)&(*v25)[13][1].Owner) == 1 )
        {
          v33 = *v25;
          v34 = *(_QWORD **)(a1 + 272);
          if ( v34 != (_QWORD *)(a1 + 272) )
          {
            v35 = 0LL;
            while ( v34 != (_QWORD *)(a1 + 272) )
            {
              if ( *((_WORD *)v34 - 4) == 1831 )
              {
                v35 = v34 - 1;
                break;
              }
              v34 = (_QWORD *)*v34;
            }
            if ( v35 )
            {
              v36 = (_QWORD *)(a1 + 272);
              do
              {
                v37 = 0LL;
                if ( (_QWORD *)*v36 != v36 )
                {
                  for ( k = (_QWORD *)v35[1]; k != v36; k = (_QWORD *)*k )
                  {
                    if ( *((_WORD *)k - 4) == 1831 )
                    {
                      v37 = k - 1;
                      break;
                    }
                  }
                }
                v39 = v35[10];
                if ( v39 )
                {
                  if ( v33 && *(PFAST_MUTEX **)(v39 + 184) != v33 )
                  {
                    goto LABEL_108;
                  }
                  if ( (*(_DWORD *)(v39 + 200) & 0x2000) != 0 || (*(_DWORD *)(v39 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v39 + 256) == 256 && (*(_DWORD *)(v39 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v39 + 256) = 0;
                    }
                    v50 = v35[10];
                    if ( (*(_DWORD *)(v50 + 200) & 0x2000) != 0 || (*(_DWORD *)(v50 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v50 + 200), 0x2000);
                      *(_DWORD *)(v35[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v35[10] + 120LL, v35[10] + 160LL);
                  *(_QWORD *)(v35[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v35[10] + 120LL, v35[10] + 160LL);
                }
                v40 = v35[1];
                if ( *(_QWORD **)(v40 + 8) != v35 + 1 )
                {
                  goto LABEL_63;
                }
                v41 = (_QWORD *)v35[2];
                if ( (_QWORD *)*v41 != v35 + 1 )
                {
                  goto LABEL_63;
                }
                *v41 = v40;
                *(_QWORD *)(v40 + 8) = v41;
                if ( v35 != (_QWORD *)(a1 + 544) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v35);
                }
LABEL_108:
                v35 = v37;
              }
              while ( v37 );
            }
          }
        }
      }
      v29 = *v25;
      if ( *(_WORD *)*v25 == 1794 )
      {
        p_Owner = (_ERESOURCE *)&v29[13][1].Owner;
      }
      else
      {
        p_Owner = (_ERESOURCE *)v29[1];
      }
      ExReleaseResourceLite(p_Owner);
      *v25 = 0LL;
    }
LABEL_60:
    ++v25;
    --v26;
  }
  while ( v26 );
  v28 = *(void **)(a1 + 32);
  if ( *(_BYTE *)(a1 + 28) == 18 )
  {
    memset(v28, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
  }
  else
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
  }
LABEL_9:
  v7 = *(_QWORD *)(a1 + 56);
  v8 = (__int64 *)(a1 + 40);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      if ( *(_WORD *)v10 == 1794 )
      {
        v11 = *v8;
      }
      else
      {
        v11 = *(_QWORD *)(v10 + 184);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
      if ( *(_QWORD *)(a1 + 40) == v10 )
      {
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 48) == v10 )
      {
        *(_QWORD *)(a1 + 48) = 0LL;
      }
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    FsRtlReleaseEofLock(v7 + 120, v7 + 160);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    NtfsReleaseRangeInternal((int *)(a1 + 64));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  v12 = (__int64 **)(a1 + 144);
  while ( 1 )
  {
    result = *v12;
    if ( *v12 == (__int64 *)v12 )
    {
      return result;
    }
    v14 = *result;
    v15 = result - 10;
    if ( *result )
    {
      if ( *((_WORD *)v15 + 16) != 1 )
      {
        goto LABEL_53;
      }
      if ( !*(_DWORD *)(a1 + 24) )
      {
        if ( *(__int64 **)(v14 + 8) != result )
        {
          goto LABEL_63;
        }
        v16 = (__int64 **)result[1];
        if ( *v16 != result )
        {
          goto LABEL_63;
        }
        *v16 = (__int64 *)v14;
        *(_QWORD *)(v14 + 8) = v16;
        *result = 0LL;
        v17 = *(_QWORD **)(a1 + 272);
        if ( v17 != (_QWORD *)(a1 + 272) )
        {
          v18 = 0LL;
          while ( v17 != (_QWORD *)(a1 + 272) )
          {
            if ( *((_WORD *)v17 - 4) == 1831 )
            {
              v18 = v17 - 1;
              break;
            }
            v17 = (_QWORD *)*v17;
          }
          if ( v18 )
          {
            v19 = (_QWORD *)(a1 + 272);
            do
            {
              v20 = 0LL;
              if ( (_QWORD *)*v19 != v19 )
              {
                for ( m = (_QWORD *)v18[1]; m != v19; m = (_QWORD *)*m )
                {
                  if ( *((_WORD *)m - 4) == 1831 )
                  {
                    v20 = m - 1;
                    break;
                  }
                }
              }
              v22 = v18[10];
              if ( v22 )
              {
                if ( *(__int64 **)(v22 + 184) != v15 )
                {
                  goto LABEL_50;
                }
                if ( (*(_DWORD *)(v22 + 200) & 0x2000) != 0 || (*(_DWORD *)(v22 + 512) & 0x4040) != 0 )
                {
                  if ( *(_DWORD *)(v22 + 256) == 256 && (*(_DWORD *)(v22 + 512) & 0x40) != 0 )
                  {
                    *(_DWORD *)(v22 + 256) = 0;
                  }
                  v32 = v18[10];
                  if ( (*(_DWORD *)(v32 + 200) & 0x2000) != 0 || (*(_DWORD *)(v32 + 512) & 0x4000) != 0 )
                  {
                    if ( (*(_DWORD *)(v32 + 200) & 0x2000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v32 + 200), 0xFFFFDFFF);
                    }
                    *(_DWORD *)(v18[10] + 512LL) &= ~0x4000u;
                  }
                }
                FsRtlAcquireHeaderMutex(v18[10] + 120LL, v18[10] + 160LL);
                *(_QWORD *)(v18[10] + 496LL) = 0LL;
                FsRtlReleaseHeaderMutex(v18[10] + 120LL, v18[10] + 160LL);
              }
              v23 = v18[1];
              if ( *(_QWORD **)(v23 + 8) != v18 + 1 )
              {
                goto LABEL_63;
              }
              v24 = (_QWORD *)v18[2];
              if ( (_QWORD *)*v24 != v18 + 1 )
              {
                goto LABEL_63;
              }
              *v24 = v23;
              *(_QWORD *)(v23 + 8) = v24;
              if ( v18 != (_QWORD *)(a1 + 544) )
              {
                ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v18);
              }
LABEL_50:
              v18 = v20;
            }
            while ( v20 );
          }
        }
        if ( *((int *)v15 + 44) < 0 )
        {
          *(_DWORD *)(a1 + 428) &= ~0x8000u;
        }
LABEL_53:
        --*((_WORD *)v15 + 16);
        goto LABEL_54;
      }
    }
    else
    {
LABEL_54:
      if ( *(_WORD *)v15 == 1794 )
      {
        ExReleaseResourceLite((PERESOURCE)(v15[13] + 64));
      }
      else
      {
        ExReleaseResourceLite((PERESOURCE)v15[1]);
      }
    }
  }
}
