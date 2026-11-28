/*
 * XREFs of NtfsGetNextScb @ 0x14024EADC
 * Callers:
 *     NtfsClearPrefixHashForTree @ 0x1400FCEDC (NtfsClearPrefixHashForTree.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     NtfsClearRecursiveLcb @ 0x1401D5144 (NtfsClearRecursiveLcb.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsCheckScbForLinkRemoval @ 0x14024E85C (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x14001D340 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     NtfsNavigateDownLcb @ 0x14024F044 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  char v5; // si
  __int64 v7; // r14
  _QWORD *v8; // rdi
  _QWORD *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *j; // rcx
  _QWORD *v15; // rdi
  __int64 v16; // rax
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *NextParentLcb; // rdi
  __int64 v21; // r8
  __int64 *v22; // r15
  _QWORD *m; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rdi
  int v26; // eax
  __int64 *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rcx
  __int64 v31; // rbp
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  _QWORD *i; // rcx
  _QWORD *v39; // rsi
  __int64 v40; // rax
  struct _ERESOURCE *v41; // rcx
  __int64 v43; // rdi
  int v44; // eax
  __int64 v45; // rsi
  _QWORD *v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  _QWORD *k; // rcx
  _QWORD *v53; // rbp
  __int64 v54; // rax
  struct _ERESOURCE *v55; // rcx

  v4 = 0LL;
  v5 = a4;
  v7 = a2;
  v8 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 1) == 0 )
  {
    v9 = (_QWORD *)(a2 + 640);
    while ( 1 )
    {
      do
      {
        if ( (unsigned __int16)(*(_WORD *)v7 - 1797) <= 1u || (_QWORD *)*v9 == v9 )
          goto LABEL_10;
        do
        {
          if ( v8 )
          {
            v25 = (_QWORD *)v8[1];
            if ( v25 == v9 )
              goto LABEL_10;
          }
          else
          {
            v25 = (_QWORD *)*v9;
          }
          v26 = *((_DWORD *)v25 - 1);
          v8 = v25 - 1;
        }
        while ( (v26 & 2) != 0 );
        if ( !v8 )
          goto LABEL_10;
        v27 = v8 + 6;
        v28 = v8[6];
      }
      while ( (*(_DWORD *)(v28 + 4) & 1) != 0 );
      if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0 )
      {
        if ( (*(_BYTE *)(v8[24] + 65LL) & 3) == 2 )
        {
          v11 = 0LL;
          while ( 1 )
          {
            v29 = *v27;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v27 + 104) + 8LL));
            if ( *(_QWORD *)(v29 + 48) == v29 + 48 )
            {
LABEL_4:
              v11 = 0LL;
            }
            else
            {
              v30 = *(_QWORD *)(v29 + 48);
              do
              {
                v10 = v30;
                if ( v11 )
                {
                  v10 = *(_QWORD *)(v11 + 56);
                  if ( v10 == v29 + 48 )
                    goto LABEL_4;
                  v30 = *(_QWORD *)(v29 + 48);
                }
                v11 = v10 - 56;
              }
              while ( (*(_DWORD *)(v10 - 56 + 4) & 2) != 0 );
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 104) + 8LL));
            if ( !v11 )
              break;
            if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) == 1 )
              goto LABEL_7;
          }
        }
LABEL_45:
        v31 = *v27;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v27 + 104) + 8LL));
        v32 = v8 + 7;
        v33 = v8[7];
        if ( *(_QWORD **)(v33 + 8) != v8 + 7
          || (v34 = (_QWORD *)v8[8], (_QWORD *)*v34 != v32)
          || (*v34 = v33,
              *(_QWORD *)(v33 + 8) = v34,
              v35 = (_QWORD *)(v31 + 48),
              v36 = *(_QWORD *)(v31 + 48),
              *(_QWORD *)(v36 + 8) != v31 + 48) )
        {
LABEL_64:
          __fastfail(3u);
        }
        v8[8] = v35;
        *v32 = v36;
        *(_QWORD *)(v36 + 8) = v32;
        *v35 = v32;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v31 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v37, v31, 1u);
        for ( i = *(_QWORD **)(v31 + 64); i != (_QWORD *)(v31 + 64); i = (_QWORD *)*i )
        {
          v39 = i - 21;
          v40 = i[45];
          if ( !v40 || (*(_DWORD *)(v40 + 24) & 6) == 0 )
            goto LABEL_51;
        }
        v39 = 0LL;
LABEL_51:
        if ( *(_WORD *)v31 == 1794 )
          v41 = (struct _ERESOURCE *)(*(_QWORD *)(v31 + 104) + 64LL);
        else
          v41 = *(struct _ERESOURCE **)(v31 + 8);
        ExReleaseResourceLite(v41);
        if ( v39 )
          return v39;
LABEL_7:
        v5 = a4;
      }
      else if ( !v5 || *((_DWORD *)v8 + 47) )
      {
        goto LABEL_45;
      }
    }
  }
LABEL_10:
  if ( v7 != a3 )
  {
    v12 = *(_QWORD *)(v7 + 184);
    if ( *(_WORD *)v12 != 1794 )
      v12 = *(_QWORD *)(v12 + 184);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL), 1u);
    v13 = *(_QWORD *)(v7 + 184);
    for ( j = *(_QWORD **)(v7 + 168); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v13 + 64) )
        goto LABEL_68;
      v15 = j - 21;
      v16 = j[45];
      if ( !v16 || (*(_DWORD *)(v16 + 24) & 6) == 0 )
        break;
    }
LABEL_16:
    while ( 1 )
    {
      v17 = *(_WORD *)v13 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL)
          : *(struct _ERESOURCE **)(v13 + 8);
      ExReleaseResourceLite(v17);
      if ( v15 )
        return v15;
      NextParentLcb = NtfsGetNextParentLcb(v18, *(_QWORD *)(v7 + 184), 0LL);
      v22 = NextParentLcb + 3;
      while ( 1 )
      {
        v7 = *v22;
        if ( *v22 )
        {
          if ( *(_WORD *)v7 == 1797 || *(_WORD *)v7 == 1798 )
            break;
        }
        v19 = v7 + 640;
        if ( *(_QWORD *)(v7 + 640) == v7 + 640 )
          break;
        do
        {
          if ( NextParentLcb )
          {
            v43 = NextParentLcb[1];
            if ( v43 == v19 )
              goto LABEL_24;
          }
          else
          {
            v43 = *(_QWORD *)(v7 + 640);
          }
          v44 = *(_DWORD *)(v43 - 4);
          NextParentLcb = (_QWORD *)(v43 - 8);
        }
        while ( (v44 & 2) != 0 );
        if ( !NextParentLcb )
          break;
        if ( *(_QWORD *)(NextParentLcb[6] + 64LL) != NextParentLcb[6] + 64LL )
        {
          LOBYTE(v21) = v5;
          if ( (unsigned int)NtfsNavigateDownLcb(v19, NextParentLcb, v21) )
          {
            v45 = NextParentLcb[6];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v45 + 104) + 8LL));
            v46 = NextParentLcb + 7;
            v47 = NextParentLcb[7];
            if ( *(_QWORD **)(v47 + 8) != NextParentLcb + 7 )
              goto LABEL_64;
            v48 = (_QWORD *)NextParentLcb[8];
            if ( (_QWORD *)*v48 != v46 )
              goto LABEL_64;
            *v48 = v47;
            *(_QWORD *)(v47 + 8) = v48;
            v49 = (_QWORD *)(v45 + 48);
            v50 = *(_QWORD *)(v45 + 48);
            if ( *(_QWORD *)(v50 + 8) != v45 + 48 )
              goto LABEL_64;
            NextParentLcb[8] = v49;
            *v46 = v50;
            *(_QWORD *)(v50 + 8) = v46;
            *v49 = v46;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v45 + 104) + 8LL));
            v51 = v45;
            if ( *(_WORD *)v45 != 1794 )
              v51 = *(_QWORD *)(v45 + 184);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v51 + 104) + 64LL), 1u);
            for ( k = *(_QWORD **)(v45 + 64); k != (_QWORD *)(v45 + 64); k = (_QWORD *)*k )
            {
              v53 = k - 21;
              v54 = k[45];
              if ( !v54 || (*(_DWORD *)(v54 + 24) & 6) == 0 )
                goto LABEL_76;
            }
            v53 = 0LL;
LABEL_76:
            if ( *(_WORD *)v45 == 1794 )
              v55 = (struct _ERESOURCE *)(*(_QWORD *)(v45 + 104) + 64LL);
            else
              v55 = *(struct _ERESOURCE **)(v45 + 8);
            ExReleaseResourceLite(v55);
            if ( v53 )
              return v53;
            v5 = a4;
          }
        }
      }
LABEL_24:
      if ( v7 == a3 )
        return (_QWORD *)v4;
      NtfsAcquireResourceExclusive(v19, *(_QWORD *)(v7 + 184), 1u);
      v13 = *(_QWORD *)(v7 + 184);
      for ( m = *(_QWORD **)(v7 + 168); m != (_QWORD *)(v13 + 64); m = (_QWORD *)*m )
      {
        v15 = m - 21;
        v24 = m[45];
        if ( !v24 || (*(_DWORD *)(v24 + 24) & 6) == 0 )
          goto LABEL_16;
      }
LABEL_68:
      v15 = 0LL;
    }
  }
  return (_QWORD *)v4;
}
