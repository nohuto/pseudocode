/*
 * XREFs of NtfsProcessRollbackStruct @ 0x140205490
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x140205410 (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x14023D450 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x14024D9CC (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x140265B5C (TxfReleaseSpaceForAbortPriv.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x140275DA8 (NtfsCalculateVcbStorageReserveFields.c)
 *     TxfReserveSpaceForAbortPriv @ 0x140275ED0 (TxfReserveSpaceForAbortPriv.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, _WORD *a2, char a3)
{
  int v3; // r15d
  int v4; // eax
  int v6; // eax
  _DWORD *v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // rdi
  int v12; // ecx
  _DWORD *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  _DWORD *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rdx
  __int64 *v25; // r15
  __int64 v26; // r13
  __int64 **v27; // rsi
  __int64 v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rdx
  signed __int64 v32; // r8
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  signed __int64 v39; // rax
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  signed __int64 v49; // r8
  signed __int64 v50; // rcx
  signed __int64 v51; // rax
  signed __int64 v52; // rcx
  signed __int64 v53; // rax
  void *v54; // rcx
  _WORD *v55; // rdx
  _DWORD *v56; // r8
  _WORD *v57; // r10
  _DWORD *v58; // r9
  __int64 v59; // rcx
  _DWORD *v60; // r14
  _WORD *v61; // rdi
  char **v62; // r15
  __int64 v63; // rcx
  char **v64; // rbp
  char **v65; // rdx
  __int64 v66; // rcx
  char *v67; // rax
  _WORD *v68; // r8
  _DWORD *v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r9
  __int64 v77; // r8
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // r8
  int v81; // eax
  int v82; // [rsp+20h] [rbp-28h]
  int v83; // [rsp+20h] [rbp-28h]

  v4 = (unsigned __int16)*a2;
  if ( (_WORD)v4 != 1831 )
  {
    v82 = v3;
    if ( (a3 & 0x10) != 0 )
    {
      if ( v4 == 1827 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((char **)a2 + 10));
        }
      }
      else if ( v4 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
      {
        v15 = (void *)*((_QWORD *)a2 + 5);
        if ( v15 )
          ExFreePoolWithTag(v15, 0);
      }
      v8 = *((_QWORD *)a2 + 1);
      if ( *(_WORD **)(v8 + 8) == a2 + 4 )
      {
        v9 = (_QWORD *)*((_QWORD *)a2 + 2);
        if ( (_WORD *)*v9 == a2 + 4 )
        {
LABEL_11:
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          ExFreeToLookasideListEx(&NtfsRollbackStructLookasideList, a2);
          return;
        }
      }
LABEL_20:
      __fastfail(3u);
    }
    if ( (a3 & 5) == 0 )
      return;
    if ( v4 != 1827 )
    {
      v10 = (unsigned int)(v4 - 1828);
      switch ( *a2 )
      {
        case 0x724:
          if ( (a3 & 4) == 0 )
            goto LABEL_25;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
          if ( (*((_DWORD *)a2 + 1) & 2) == 0 )
            goto LABEL_62;
          ExAcquireResourceExclusiveLite(
            (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
            1u);
          v17 = (_QWORD *)*((_QWORD *)a2 + 4);
          v18 = *v17;
          if ( *(_QWORD **)(*v17 + 8LL) != v17 )
            goto LABEL_20;
          v19 = (_QWORD *)v17[1];
          if ( (_QWORD *)*v19 != v17 )
            goto LABEL_20;
          *v19 = v18;
          *(_QWORD *)(v18 + 8) = v19;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v20 = *(_QWORD **)(*((_QWORD *)a2 + 4) + 32LL);
          if ( v20 )
            TxfDereferenceTxfFcb(v20, 0);
          ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, *((PVOID *)a2 + 4));
LABEL_62:
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
          if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
          if ( (*((_DWORD *)a2 + 1) & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL));
LABEL_25:
          *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
          *((_DWORD *)a2 + 10) = 0;
          goto LABEL_8;
        case 0x725:
          if ( (a3 & 4) != 0 )
          {
            if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
              TxfReserveSpaceForAbortPriv(
                0LL,
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 5));
            if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
              TxfReleaseSpaceForAbortPriv(
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 4));
          }
          goto LABEL_27;
        case 0x726:
          if ( (a3 & 4) != 0 )
          {
            if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
              *(_OWORD *)(*((_QWORD *)a2 + 3) + 264LL) = *((_OWORD *)a2 + 2);
            if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 452LL) = *((_DWORD *)a2 + 12);
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 462LL) = *((_BYTE *)a2 + 54);
              *(_WORD *)(*((_QWORD *)a2 + 3) + 460LL) = a2[26];
            }
            if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) &= ~*((_DWORD *)a2 + 15);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
            }
          }
          if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) &= ~0x2000000u;
          *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
          goto LABEL_8;
        case 0x728:
          if ( (a3 & 4) == 0 )
            goto LABEL_27;
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            v10 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v10 = *((_DWORD *)a2 + 8);
          }
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v10, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v21 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v21 == 1794 )
              v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
            else
              v22 = *(struct _ERESOURCE **)(v21 + 8);
            ExReleaseResourceLite(v22);
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          else
          {
LABEL_27:
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          goto LABEL_8;
        case 0x742:
          if ( (a2[2] & 1) != 0 && (a3 & 4) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
          *((_DWORD *)a2 + 1) &= ~1u;
          goto LABEL_8;
        case 0x748:
          v11 = a2 + 2;
          v12 = *((_DWORD *)a2 + 1) & 1;
          if ( (a3 & 4) != 0 )
          {
            if ( v12 )
            {
              v23 = 0LL;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10792LL), 1u);
              v24 = *((_QWORD *)a2 + 5);
              v25 = (__int64 *)(a2 + 20);
              if ( v24 )
                v23 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v24);
              v26 = *((_QWORD *)a2 + 3);
              v27 = (__int64 **)(a2 + 12);
              v28 = *(_QWORD *)(v26 + 10904);
              if ( v28 )
              {
                v23 -= NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v28);
                v25 = (__int64 *)(a2 + 20);
              }
              if ( v23 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v26 + 720));
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v23;
                v29 = (_QWORD *)*((_QWORD *)a2 + 3);
                v30 = v29[41];
                if ( v23 <= 0 )
                {
                  if ( v30 < v29[1039] )
                    v29[1039] = v30;
                  v31 = *v27;
                  v37 = (*v27)[38] - (*v27)[796] - ((*v27)[41] >> 8) - (*v27)[41];
                  if ( v37 <= 0 )
                    v37 = 0LL;
                  do
                  {
                    v38 = v31[1043];
                    v39 = v38;
                    if ( v37 < v38 )
                    {
                      v39 = _InterlockedCompareExchange64(v31 + 1043, v37, v38);
                      v31 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v39 != v38 );
                  do
                  {
                    v40 = v31[1044];
                    v41 = v40;
                    if ( v37 > v40 )
                    {
                      v41 = _InterlockedCompareExchange64(v31 + 1044, v37, v40);
                      v31 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v41 != v40 );
                }
                else
                {
                  if ( v30 > v29[1040] )
                    v29[1040] = v30;
                  v31 = *v27;
                  v32 = (*v27)[38] - (*v27)[796] - ((*v27)[41] >> 8) - (*v27)[41];
                  if ( v32 <= 0 )
                    v32 = 0LL;
                  do
                  {
                    v33 = v31[1043];
                    v34 = v33;
                    if ( v32 < v33 )
                    {
                      v34 = _InterlockedCompareExchange64(v31 + 1043, v32, v33);
                      v31 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v34 != v33 );
                  do
                  {
                    v35 = v31[1044];
                    v36 = v35;
                    if ( v32 > v35 )
                    {
                      v36 = _InterlockedCompareExchange64(v31 + 1044, v32, v35);
                      v31 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v36 != v35 );
                }
                v42 = v31[41];
                v43 = v42;
                if ( v42 <= 0 )
                  v43 = 0LL;
                if ( v43 >= 0xFFFFFFFFLL )
                {
                  v42 = 0xFFFFFFFFLL;
                }
                else if ( v42 <= 0 )
                {
                  v42 = 0LL;
                }
                v31[41] = v42;
                v44 = *((_QWORD *)a2 + 3);
                v45 = *(_QWORD *)(v44 + 328);
                if ( v45 > *(_QWORD *)(v44 + 8320) )
                  *(_QWORD *)(v44 + 8320) = v45;
                v46 = *((_QWORD *)a2 + 3);
                v47 = *(_QWORD *)(v46 + 328);
                if ( v47 < *(_QWORD *)(v46 + 8312) )
                  *(_QWORD *)(v46 + 8312) = v47;
                v48 = *((_QWORD *)a2 + 3);
                v49 = *(_QWORD *)(v48 + 304)
                    - *(_QWORD *)(v48 + 6368)
                    - (*(__int64 *)(v48 + 328) >> 8)
                    - *(_QWORD *)(v48 + 328);
                if ( v49 <= 0 )
                  v49 = 0LL;
                do
                {
                  v50 = *(_QWORD *)(v48 + 8344);
                  v51 = v50;
                  if ( v49 < v50 )
                  {
                    v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v48 + 8344), v49, v50);
                    v48 = *((_QWORD *)a2 + 3);
                  }
                }
                while ( v51 != v50 );
                do
                {
                  v52 = *(_QWORD *)(v48 + 8352);
                  v53 = v52;
                  if ( v49 > v52 )
                  {
                    v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v48 + 8352), v49, v52);
                    v48 = *((_QWORD *)a2 + 3);
                  }
                }
                while ( v53 != v52 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v48 + 720));
                v27 = (__int64 **)(a2 + 12);
                v25 = (__int64 *)(a2 + 20);
              }
              v54 = (void *)(*v27)[1363];
              if ( v54 )
                ExFreePoolWithTag(v54, 0);
              *((_DWORD *)*v27 + 2725) = *((_DWORD *)a2 + 8);
              (*v27)[1363] = *v25;
              NtfsCalculateVcbStorageReserveFields(*v27);
              ExReleaseResourceLite((PERESOURCE)(*v27 + 1349));
              v11 = a2 + 2;
            }
          }
          else
          {
            v13 = a2 + 2;
            if ( !v12 || (v14 = (void *)*((_QWORD *)a2 + 5)) == 0LL )
            {
LABEL_19:
              *v13 &= ~1u;
LABEL_8:
              if ( *((_DWORD *)a2 + 1) )
                return;
              v8 = *((_QWORD *)a2 + 1);
              if ( *(_WORD **)(v8 + 8) == a2 + 4 )
              {
                v9 = (_QWORD *)*((_QWORD *)a2 + 2);
                if ( (_WORD *)*v9 == a2 + 4 )
                  goto LABEL_11;
              }
              goto LABEL_20;
            }
            ExFreePoolWithTag(v14, 0);
          }
          v13 = v11;
          goto LABEL_19;
        default:
          goto LABEL_8;
      }
    }
    v6 = *((_DWORD *)a2 + 1);
    if ( (a3 & 4) == 0 )
    {
      v7 = a2 + 2;
      if ( (v6 & 0x100) == 0 )
        goto LABEL_7;
      v7 = a2 + 2;
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) != 1 )
        goto LABEL_7;
      TxfDeleteTxfRmcb(*((char **)a2 + 10));
LABEL_175:
      v7 = a2 + 2;
LABEL_7:
      *v7 &= 0xFFFFC000;
      *((_DWORD *)a2 + 9) = 0;
      a2[53] = 0;
      goto LABEL_8;
    }
    v16 = a2 + 2;
    if ( (v6 & 1) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
      *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
    }
    v55 = a2 + 12;
    v56 = a2 + 2;
    if ( (*((_DWORD *)a2 + 1) & 0x1000) != 0 )
    {
      v56 = v16;
      *(_QWORD *)(*(_QWORD *)v55 + 136LL) = *((_QWORD *)a2 + 14);
      *(_QWORD *)(*(_QWORD *)v55 + 144LL) = *((_QWORD *)a2 + 15);
      *(_QWORD *)(*(_QWORD *)v55 + 192LL) = *((_QWORD *)a2 + 16);
    }
    v57 = v55;
    if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
    {
      v57 = a2 + 12;
      *(_WORD *)(*(_QWORD *)v55 + 188LL) -= a2[53];
      *(_WORD *)(*(_QWORD *)v55 + 190LL) -= a2[52];
    }
    v58 = v56;
    if ( (*v56 & 4) != 0 )
    {
      v59 = *(_QWORD *)v55;
      v58 = a2 + 2;
      v55 = v57;
      *(_QWORD *)(v59 + 240) = *((_QWORD *)a2 + 7);
    }
    v60 = v56;
    if ( (*v56 & 8) != 0 )
    {
      v60 = v58;
      *(_QWORD *)(*(_QWORD *)v55 + 256LL) = *((_QWORD *)a2 + 8);
    }
    v61 = v55;
    if ( (*v56 & 0x80u) != 0 )
    {
      v61 = a2 + 12;
      *(_QWORD *)(*(_QWORD *)v55 + 248LL) = *((_QWORD *)a2 + 9);
    }
    if ( (*v60 & 0x100) != 0 )
    {
      v62 = (char **)(a2 + 40);
      v63 = *((_QWORD *)a2 + 10);
      if ( *(_QWORD *)(*(_QWORD *)v55 + 320LL) != v63 )
      {
        v64 = (char **)(a2 + 40);
        if ( v63 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v63 + 64));
          _InterlockedIncrement((volatile signed __int32 *)*v62 + 9);
          v61 = a2 + 12;
          v64 = (char **)(a2 + 40);
        }
        v65 = (char **)(a2 + 40);
        v66 = *(_QWORD *)(*(_QWORD *)v61 + 320LL);
        if ( v66 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v66 + 36));
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v61 + 320LL) + 64LL),
                 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v61 + 320LL));
            v65 = v64;
          }
        }
        v67 = *v62;
        v60 = a2 + 2;
        v62 = v65;
        *(_QWORD *)(*(_QWORD *)v61 + 320LL) = v67;
      }
      _InterlockedDecrement((volatile signed __int32 *)*v62 + 15);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v62 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v62);
    }
    if ( (*v60 & 0x10) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v61 + 176LL) &= ~*((_DWORD *)a2 + 11);
      *(_DWORD *)(*(_QWORD *)v61 + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
    }
    v68 = v61;
    v69 = v60;
    if ( (*v60 & 0x20) != 0 )
    {
      v68 = a2 + 12;
      v69 = a2 + 2;
      *(_DWORD *)(*(_QWORD *)v61 + 184LL) &= ~*((_DWORD *)a2 + 13);
      *(_DWORD *)(*(_QWORD *)v61 + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
    }
    v7 = v60;
    if ( (*v60 & 0x40) != 0 )
    {
      v70 = *(_QWORD *)v61;
      v7 = v69;
      v61 = v68;
      *(_DWORD *)(v70 + 180) = *((_DWORD *)a2 + 22);
    }
    if ( (*v60 & 0x2000) != 0 )
      *(_BYTE *)(*(_QWORD *)v61 + 37LL) = *((_BYTE *)a2 + 92);
    if ( (*v7 & 0x200) == 0 )
      goto LABEL_7;
    if ( (*v7 & 0x400) == 0 )
    {
      v71 = *(_QWORD *)v61;
      v72 = *((_QWORD *)a2 + 12);
      if ( v72 == *(_QWORD *)(*(_QWORD *)v61 + 40LL) )
      {
        if ( *((_BYTE *)a2 + 93) == *(_BYTE *)(v71 + 38) || !v72 )
          goto LABEL_169;
        v61 = a2 + 12;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v71 + 96) + 10688LL), 1u);
      NtfsAdjustStorageReserveClustersUsed(
        v73,
        *(_QWORD *)(*(_QWORD *)v61 + 96LL),
        *(unsigned __int8 *)(*(_QWORD *)v61 + 38LL),
        -*(_QWORD *)(*(_QWORD *)v61 + 40LL),
        v82);
      NtfsAdjustStorageReserveClustersUsed(
        v74,
        *(_QWORD *)(*(_QWORD *)v61 + 96LL),
        *((unsigned __int8 *)a2 + 93),
        *((_QWORD *)a2 + 12),
        v83);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v61 + 96LL) + 10688LL));
    }
LABEL_169:
    if ( (*((_DWORD *)a2 + 1) & 0x800) != 0 )
    {
      v75 = *((_QWORD *)a2 + 3);
      v76 = *(_QWORD *)(v75 + 96);
      v77 = *(unsigned __int8 *)(v75 + 38);
      v78 = *(unsigned __int16 *)(v76 + 11524);
      if ( _bittest(&v78, v77) )
        *(_QWORD *)(v76 + 8 * v77 + 11536) -= *(_QWORD *)(v75 + 40);
      v79 = *((unsigned __int8 *)a2 + 93);
      v80 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL);
      v81 = *(unsigned __int16 *)(v80 + 11524);
      if ( _bittest(&v81, v79) )
        *(_QWORD *)(v80 + 8 * v79 + 11536) += *((_QWORD *)a2 + 12);
    }
    *(_BYTE *)(*((_QWORD *)a2 + 3) + 38LL) = *((_BYTE *)a2 + 93);
    *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
    goto LABEL_175;
  }
}
