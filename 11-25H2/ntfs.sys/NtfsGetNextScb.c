/*
 * XREFs of NtfsGetNextScb
 * Callers:
 *     NtfsCheckScbForLinkRemoval
 *     NtfsClearPrefixHashForTree
 *     NtfsClearRecursiveLcb
 *     NtfsSetRenameInfo
 *     TxfPrepareToRenameDirectoryOnRollback
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsGetNextParentLcb
 *     NtfsNavigateDownLcb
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
  _ERESOURCE *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *NextParentLcb; // rdi
  __int64 *v21; // r15
  _QWORD *m; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rdi
  int v25; // eax
  __int64 *v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rbp
  __int64 v29; // rcx
  __int64 v30; // rbp
  _QWORD *v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  _QWORD *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  _QWORD *i; // rcx
  _QWORD *v38; // rsi
  __int64 v39; // rax
  _ERESOURCE *v40; // rcx
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rsi
  _QWORD *v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  _QWORD *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  _QWORD *k; // rcx
  _QWORD *v52; // rbp
  __int64 v53; // rax
  _ERESOURCE *v54; // rcx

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
        {
          goto LABEL_10;
        }
        do
        {
          if ( v8 )
          {
            v24 = (_QWORD *)v8[1];
            if ( v24 == v9 )
            {
              goto LABEL_10;
            }
          }
          else
          {
            v24 = (_QWORD *)*v9;
          }
          v25 = *((_DWORD *)v24 - 1);
          v8 = v24 - 1;
        }
        while ( (v25 & 2) != 0 );
        if ( !v8 )
        {
          goto LABEL_10;
        }
        v26 = v8 + 6;
        v27 = v8[6];
      }
      while ( (*(_DWORD *)(v27 + 4) & 1) != 0 );
      if ( (*(_DWORD *)(v27 + 176) & 0x10000000) != 0 )
      {
        if ( (*(_BYTE *)(v8[24] + 65LL) & 3) == 2 )
        {
          v11 = 0LL;
          while ( 1 )
          {
            v28 = *v26;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v26 + 104) + 8LL));
            if ( *(_QWORD *)(v28 + 48) == v28 + 48 )
            {
LABEL_4:
              v11 = 0LL;
            }
            else
            {
              v29 = *(_QWORD *)(v28 + 48);
              do
              {
                v10 = v29;
                if ( v11 )
                {
                  v10 = *(_QWORD *)(v11 + 56);
                  if ( v10 == v28 + 48 )
                  {
                    goto LABEL_4;
                  }
                  v29 = *(_QWORD *)(v28 + 48);
                }
                v11 = v10 - 56;
              }
              while ( (*(_DWORD *)(v10 - 56 + 4) & 2) != 0 );
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v28 + 104) + 8LL));
            if ( !v11 )
            {
              break;
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) == 1 )
            {
              goto LABEL_7;
            }
          }
        }
LABEL_45:
        v30 = *v26;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v26 + 104) + 8LL));
        v31 = v8 + 7;
        v32 = v8[7];
        if ( *(_QWORD **)(v32 + 8) != v8 + 7
          || (v33 = (_QWORD *)v8[8], (_QWORD *)*v33 != v31)
          || (*v33 = v32,
              *(_QWORD *)(v32 + 8) = v33,
              v34 = (_QWORD *)(v30 + 48),
              v35 = *(_QWORD *)(v30 + 48),
              *(_QWORD *)(v35 + 8) != v30 + 48) )
        {
LABEL_64:
          __fastfail(3u);
        }
        v8[8] = v34;
        *v31 = v35;
        *(_QWORD *)(v35 + 8) = v31;
        *v34 = v31;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v30 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v36, v30, 1u);
        for ( i = *(_QWORD **)(v30 + 64); i != (_QWORD *)(v30 + 64); i = (_QWORD *)*i )
        {
          v38 = i - 21;
          v39 = i[45];
          if ( !v39 || (*(_DWORD *)(v39 + 24) & 6) == 0 )
          {
            goto LABEL_51;
          }
        }
        v38 = 0LL;
LABEL_51:
        if ( *(_WORD *)v30 == 1794 )
        {
          v40 = (_ERESOURCE *)(*(_QWORD *)(v30 + 104) + 64LL);
        }
        else
        {
          v40 = *(_ERESOURCE **)(v30 + 8);
        }
        ExReleaseResourceLite(v40);
        if ( v38 )
        {
          return v38;
        }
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
    {
      v12 = *(_QWORD *)(v12 + 184);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL), 1u);
    v13 = *(_QWORD *)(v7 + 184);
    for ( j = *(_QWORD **)(v7 + 168); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v13 + 64) )
      {
        goto LABEL_68;
      }
      v15 = j - 21;
      v16 = j[45];
      if ( !v16 || (*(_DWORD *)(v16 + 24) & 6) == 0 )
      {
        break;
      }
    }
LABEL_16:
    while ( 1 )
    {
      v17 = *(_WORD *)v13 == 1794 ? (_ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL) : *(_ERESOURCE **)(v13 + 8);
      ExReleaseResourceLite(v17);
      if ( v15 )
      {
        return v15;
      }
      NextParentLcb = NtfsGetNextParentLcb(v18, *(_QWORD *)(v7 + 184), 0LL);
      v21 = NextParentLcb + 3;
      while ( 1 )
      {
        v7 = *v21;
        if ( *v21 )
        {
          if ( *(_WORD *)v7 == 1797 || *(_WORD *)v7 == 1798 )
          {
            break;
          }
        }
        v19 = v7 + 640;
        if ( *(_QWORD *)(v7 + 640) == v7 + 640 )
        {
          break;
        }
        do
        {
          if ( NextParentLcb )
          {
            v42 = NextParentLcb[1];
            if ( v42 == v19 )
            {
              goto LABEL_24;
            }
          }
          else
          {
            v42 = *(_QWORD *)(v7 + 640);
          }
          v43 = *(_DWORD *)(v42 - 4);
          NextParentLcb = (_QWORD *)(v42 - 8);
        }
        while ( (v43 & 2) != 0 );
        if ( !NextParentLcb )
        {
          break;
        }
        if ( *(_QWORD *)(NextParentLcb[6] + 64LL) != NextParentLcb[6] + 64LL
          && (unsigned int)NtfsNavigateDownLcb(v19, (__int64)NextParentLcb, v5) )
        {
          v44 = NextParentLcb[6];
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v44 + 104) + 8LL));
          v45 = NextParentLcb + 7;
          v46 = NextParentLcb[7];
          if ( *(_QWORD **)(v46 + 8) != NextParentLcb + 7 )
          {
            goto LABEL_64;
          }
          v47 = (_QWORD *)NextParentLcb[8];
          if ( (_QWORD *)*v47 != v45 )
          {
            goto LABEL_64;
          }
          *v47 = v46;
          *(_QWORD *)(v46 + 8) = v47;
          v48 = (_QWORD *)(v44 + 48);
          v49 = *(_QWORD *)(v44 + 48);
          if ( *(_QWORD *)(v49 + 8) != v44 + 48 )
          {
            goto LABEL_64;
          }
          NextParentLcb[8] = v48;
          *v45 = v49;
          *(_QWORD *)(v49 + 8) = v45;
          *v48 = v45;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v44 + 104) + 8LL));
          v50 = v44;
          if ( *(_WORD *)v44 != 1794 )
          {
            v50 = *(_QWORD *)(v44 + 184);
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v50 + 104) + 64LL), 1u);
          for ( k = *(_QWORD **)(v44 + 64); k != (_QWORD *)(v44 + 64); k = (_QWORD *)*k )
          {
            v52 = k - 21;
            v53 = k[45];
            if ( !v53 || (*(_DWORD *)(v53 + 24) & 6) == 0 )
            {
              goto LABEL_76;
            }
          }
          v52 = 0LL;
LABEL_76:
          if ( *(_WORD *)v44 == 1794 )
          {
            v54 = (_ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
          }
          else
          {
            v54 = *(_ERESOURCE **)(v44 + 8);
          }
          ExReleaseResourceLite(v54);
          if ( v52 )
          {
            return v52;
          }
          v5 = a4;
        }
      }
LABEL_24:
      if ( v7 == a3 )
      {
        return (_QWORD *)v4;
      }
      NtfsAcquireResourceExclusive(v19, *(_QWORD *)(v7 + 184), 1u);
      v13 = *(_QWORD *)(v7 + 184);
      for ( m = *(_QWORD **)(v7 + 168); m != (_QWORD *)(v13 + 64); m = (_QWORD *)*m )
      {
        v15 = m - 21;
        v23 = m[45];
        if ( !v23 || (*(_DWORD *)(v23 + 24) & 6) == 0 )
        {
          goto LABEL_16;
        }
      }
LABEL_68:
      v15 = 0LL;
    }
  }
  return (_QWORD *)v4;
}
