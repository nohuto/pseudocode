/*
 * XREFs of NtfsProcessRollbackStruct
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsDeleteScb
 *     NtfsProcessRollbackListPriv
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsAdjustStorageReserveClustersUsed
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCalculateVcbStorageReserveTotalReserved
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfFcb
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReserveSpaceForAbortPriv
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, _WORD *a2, char a3)
{
  int v3; // eax
  int v5; // eax
  _DWORD *v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  int v11; // ecx
  _DWORD *v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  _DWORD *v15; // r9
  _QWORD *v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  _ERESOURCE *v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 *v24; // r15
  __int64 v25; // r13
  __int64 **v26; // rsi
  __int64 v27; // rdx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int64 *v30; // rdx
  signed __int64 v31; // r8
  signed __int64 v32; // rcx
  signed __int64 v33; // rax
  signed __int64 v34; // rcx
  signed __int64 v35; // rax
  signed __int64 v36; // r8
  signed __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // rcx
  signed __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  signed __int64 v48; // r8
  signed __int64 v49; // rcx
  signed __int64 v50; // rax
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  void *v53; // rcx
  _WORD *v54; // rdx
  _DWORD *v55; // r8
  _WORD *v56; // r10
  _DWORD *v57; // r9
  __int64 v58; // rcx
  _DWORD *v59; // r14
  _WORD *v60; // rdi
  char **v61; // r15
  __int64 v62; // rcx
  char **v63; // rbp
  char **v64; // rdx
  __int64 v65; // rcx
  char *v66; // rax
  _WORD *v67; // r8
  _DWORD *v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  int v80; // eax

  v3 = (unsigned __int16)*a2;
  if ( (_WORD)v3 != 1831 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      if ( v3 == 1827 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(*((char **)a2 + 10));
          }
        }
      }
      else if ( v3 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
      {
        v14 = (void *)*((_QWORD *)a2 + 5);
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 0);
        }
      }
      v7 = *((_QWORD *)a2 + 1);
      if ( *(_WORD **)(v7 + 8) == a2 + 4 )
      {
        v8 = (_QWORD *)*((_QWORD *)a2 + 2);
        if ( (_WORD *)*v8 == a2 + 4 )
        {
LABEL_11:
          *v8 = v7;
          *(_QWORD *)(v7 + 8) = v8;
          ExFreeToLookasideListEx(&NtfsRollbackStructLookasideList, a2);
          return;
        }
      }
LABEL_20:
      __fastfail(3u);
    }
    if ( (a3 & 5) == 0 )
    {
      return;
    }
    if ( v3 != 1827 )
    {
      v9 = (unsigned int)(v3 - 1828);
      switch ( *a2 )
      {
        case 0x724:
          if ( (a3 & 4) == 0 )
          {
            goto LABEL_25;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
          }
          if ( (*((_DWORD *)a2 + 1) & 2) == 0 )
          {
            goto LABEL_62;
          }
          ExAcquireResourceExclusiveLite(
            (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
            1u);
          v16 = (_QWORD *)*((_QWORD *)a2 + 4);
          v17 = *v16;
          if ( *(_QWORD **)(*v16 + 8LL) != v16 )
          {
            goto LABEL_20;
          }
          v18 = (_QWORD *)v16[1];
          if ( (_QWORD *)*v18 != v16 )
          {
            goto LABEL_20;
          }
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v19 = *(_QWORD **)(*((_QWORD *)a2 + 4) + 32LL);
          if ( v19 )
          {
            TxfDereferenceTxfFcb(v19, 0);
          }
          ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, *((PVOID *)a2 + 4));
LABEL_62:
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
          }
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
          }
          if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
          }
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
            {
              TxfReserveSpaceForAbortPriv(
                0LL,
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 5));
            }
            if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            {
              TxfReleaseSpaceForAbortPriv(
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 4));
            }
          }
          goto LABEL_27;
        case 0x726:
          if ( (a3 & 4) != 0 )
          {
            if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
            {
              *(_OWORD *)(*((_QWORD *)a2 + 3) + 264LL) = *((_OWORD *)a2 + 2);
            }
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
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) &= ~0x2000000u;
          }
          *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
          goto LABEL_8;
        case 0x728:
          if ( (a3 & 4) == 0 )
          {
            goto LABEL_27;
          }
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            v9 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v9 = *((_DWORD *)a2 + 8);
          }
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v9, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v20 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v20 == 1794 )
            {
              v21 = (_ERESOURCE *)(*(_QWORD *)(v20 + 104) + 64LL);
            }
            else
            {
              v21 = *(_ERESOURCE **)(v20 + 8);
            }
            ExReleaseResourceLite(v21);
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
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
          }
          *((_DWORD *)a2 + 1) &= ~1u;
          goto LABEL_8;
        case 0x748:
          v10 = a2 + 2;
          v11 = *((_DWORD *)a2 + 1) & 1;
          if ( (a3 & 4) != 0 )
          {
            if ( v11 )
            {
              v22 = 0LL;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10792LL), 1u);
              v23 = *((_QWORD *)a2 + 5);
              v24 = (__int64 *)(a2 + 20);
              if ( v23 )
              {
                v22 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v23);
              }
              v25 = *((_QWORD *)a2 + 3);
              v26 = (__int64 **)(a2 + 12);
              v27 = *(_QWORD *)(v25 + 10904);
              if ( v27 )
              {
                v22 -= NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v27);
                v24 = (__int64 *)(a2 + 20);
              }
              if ( v22 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v25 + 720));
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v22;
                v28 = (_QWORD *)*((_QWORD *)a2 + 3);
                v29 = v28[41];
                if ( v22 <= 0 )
                {
                  if ( v29 < v28[1039] )
                  {
                    v28[1039] = v29;
                  }
                  v30 = *v26;
                  v36 = (*v26)[38] - (*v26)[796] - ((*v26)[41] >> 8) - (*v26)[41];
                  if ( v36 <= 0 )
                  {
                    v36 = 0LL;
                  }
                  do
                  {
                    v37 = v30[1043];
                    v38 = v37;
                    if ( v36 < v37 )
                    {
                      v38 = _InterlockedCompareExchange64(v30 + 1043, v36, v37);
                      v30 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v38 != v37 );
                  do
                  {
                    v39 = v30[1044];
                    v40 = v39;
                    if ( v36 > v39 )
                    {
                      v40 = _InterlockedCompareExchange64(v30 + 1044, v36, v39);
                      v30 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v40 != v39 );
                }
                else
                {
                  if ( v29 > v28[1040] )
                  {
                    v28[1040] = v29;
                  }
                  v30 = *v26;
                  v31 = (*v26)[38] - (*v26)[796] - ((*v26)[41] >> 8) - (*v26)[41];
                  if ( v31 <= 0 )
                  {
                    v31 = 0LL;
                  }
                  do
                  {
                    v32 = v30[1043];
                    v33 = v32;
                    if ( v31 < v32 )
                    {
                      v33 = _InterlockedCompareExchange64(v30 + 1043, v31, v32);
                      v30 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v33 != v32 );
                  do
                  {
                    v34 = v30[1044];
                    v35 = v34;
                    if ( v31 > v34 )
                    {
                      v35 = _InterlockedCompareExchange64(v30 + 1044, v31, v34);
                      v30 = (__int64 *)*((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v35 != v34 );
                }
                v41 = v30[41];
                v42 = v41;
                if ( v41 <= 0 )
                {
                  v42 = 0LL;
                }
                if ( v42 >= 0xFFFFFFFFLL )
                {
                  v41 = 0xFFFFFFFFLL;
                }
                else if ( v41 <= 0 )
                {
                  v41 = 0LL;
                }
                v30[41] = v41;
                v43 = *((_QWORD *)a2 + 3);
                v44 = *(_QWORD *)(v43 + 328);
                if ( v44 > *(_QWORD *)(v43 + 8320) )
                {
                  *(_QWORD *)(v43 + 8320) = v44;
                }
                v45 = *((_QWORD *)a2 + 3);
                v46 = *(_QWORD *)(v45 + 328);
                if ( v46 < *(_QWORD *)(v45 + 8312) )
                {
                  *(_QWORD *)(v45 + 8312) = v46;
                }
                v47 = *((_QWORD *)a2 + 3);
                v48 = *(_QWORD *)(v47 + 304)
                    - *(_QWORD *)(v47 + 6368)
                    - (*(__int64 *)(v47 + 328) >> 8)
                    - *(_QWORD *)(v47 + 328);
                if ( v48 <= 0 )
                {
                  v48 = 0LL;
                }
                do
                {
                  v49 = *(_QWORD *)(v47 + 8344);
                  v50 = v49;
                  if ( v48 < v49 )
                  {
                    v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(v47 + 8344), v48, v49);
                    v47 = *((_QWORD *)a2 + 3);
                  }
                }
                while ( v50 != v49 );
                do
                {
                  v51 = *(_QWORD *)(v47 + 8352);
                  v52 = v51;
                  if ( v48 > v51 )
                  {
                    v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v47 + 8352), v48, v51);
                    v47 = *((_QWORD *)a2 + 3);
                  }
                }
                while ( v52 != v51 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v47 + 720));
                v26 = (__int64 **)(a2 + 12);
                v24 = (__int64 *)(a2 + 20);
              }
              v53 = (void *)(*v26)[1363];
              if ( v53 )
              {
                ExFreePoolWithTag(v53, 0);
              }
              *((_DWORD *)*v26 + 2725) = *((_DWORD *)a2 + 8);
              (*v26)[1363] = *v24;
              NtfsCalculateVcbStorageReserveFields(*v26);
              ExReleaseResourceLite((PERESOURCE)(*v26 + 1349));
              v10 = a2 + 2;
            }
          }
          else
          {
            v12 = a2 + 2;
            if ( !v11 || (v13 = (void *)*((_QWORD *)a2 + 5)) == 0LL )
            {
LABEL_19:
              *v12 &= ~1u;
LABEL_8:
              if ( *((_DWORD *)a2 + 1) )
              {
                return;
              }
              v7 = *((_QWORD *)a2 + 1);
              if ( *(_WORD **)(v7 + 8) == a2 + 4 )
              {
                v8 = (_QWORD *)*((_QWORD *)a2 + 2);
                if ( (_WORD *)*v8 == a2 + 4 )
                {
                  goto LABEL_11;
                }
              }
              goto LABEL_20;
            }
            ExFreePoolWithTag(v13, 0);
          }
          v12 = v10;
          goto LABEL_19;
        default:
          goto LABEL_8;
      }
    }
    v5 = *((_DWORD *)a2 + 1);
    if ( (a3 & 4) == 0 )
    {
      v6 = a2 + 2;
      if ( (v5 & 0x100) == 0 )
      {
        goto LABEL_7;
      }
      v6 = a2 + 2;
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) != 1 )
      {
        goto LABEL_7;
      }
      TxfDeleteTxfRmcb(*((char **)a2 + 10));
LABEL_175:
      v6 = a2 + 2;
LABEL_7:
      *v6 &= 0xFFFFC000;
      *((_DWORD *)a2 + 9) = 0;
      a2[53] = 0;
      goto LABEL_8;
    }
    v15 = a2 + 2;
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
      *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
    }
    v54 = a2 + 12;
    v55 = a2 + 2;
    if ( (*((_DWORD *)a2 + 1) & 0x1000) != 0 )
    {
      v55 = v15;
      *(_QWORD *)(*(_QWORD *)v54 + 136LL) = *((_QWORD *)a2 + 14);
      *(_QWORD *)(*(_QWORD *)v54 + 144LL) = *((_QWORD *)a2 + 15);
      *(_QWORD *)(*(_QWORD *)v54 + 192LL) = *((_QWORD *)a2 + 16);
    }
    v56 = v54;
    if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
    {
      v56 = a2 + 12;
      *(_WORD *)(*(_QWORD *)v54 + 188LL) -= a2[53];
      *(_WORD *)(*(_QWORD *)v54 + 190LL) -= a2[52];
    }
    v57 = v55;
    if ( (*v55 & 4) != 0 )
    {
      v58 = *(_QWORD *)v54;
      v57 = a2 + 2;
      v54 = v56;
      *(_QWORD *)(v58 + 240) = *((_QWORD *)a2 + 7);
    }
    v59 = v55;
    if ( (*v55 & 8) != 0 )
    {
      v59 = v57;
      *(_QWORD *)(*(_QWORD *)v54 + 256LL) = *((_QWORD *)a2 + 8);
    }
    v60 = v54;
    if ( (*v55 & 0x80u) != 0 )
    {
      v60 = a2 + 12;
      *(_QWORD *)(*(_QWORD *)v54 + 248LL) = *((_QWORD *)a2 + 9);
    }
    if ( (*v59 & 0x100) != 0 )
    {
      v61 = (char **)(a2 + 40);
      v62 = *((_QWORD *)a2 + 10);
      if ( *(_QWORD *)(*(_QWORD *)v54 + 320LL) != v62 )
      {
        v63 = (char **)(a2 + 40);
        if ( v62 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v62 + 64));
          _InterlockedIncrement((volatile signed __int32 *)*v61 + 9);
          v60 = a2 + 12;
          v63 = (char **)(a2 + 40);
        }
        v64 = (char **)(a2 + 40);
        v65 = *(_QWORD *)(*(_QWORD *)v60 + 320LL);
        if ( v65 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v65 + 36));
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v60 + 320LL) + 64LL),
                 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v60 + 320LL));
            v64 = v63;
          }
        }
        v66 = *v61;
        v59 = a2 + 2;
        v61 = v64;
        *(_QWORD *)(*(_QWORD *)v60 + 320LL) = v66;
      }
      _InterlockedDecrement((volatile signed __int32 *)*v61 + 15);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v61 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*v61);
      }
    }
    if ( (*v59 & 0x10) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v60 + 176LL) &= ~*((_DWORD *)a2 + 11);
      *(_DWORD *)(*(_QWORD *)v60 + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
    }
    v67 = v60;
    v68 = v59;
    if ( (*v59 & 0x20) != 0 )
    {
      v67 = a2 + 12;
      v68 = a2 + 2;
      *(_DWORD *)(*(_QWORD *)v60 + 184LL) &= ~*((_DWORD *)a2 + 13);
      *(_DWORD *)(*(_QWORD *)v60 + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
    }
    v6 = v59;
    if ( (*v59 & 0x40) != 0 )
    {
      v69 = *(_QWORD *)v60;
      v6 = v68;
      v60 = v67;
      *(_DWORD *)(v69 + 180) = *((_DWORD *)a2 + 22);
    }
    if ( (*v59 & 0x2000) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)v60 + 37LL) = *((_BYTE *)a2 + 92);
    }
    if ( (*v6 & 0x200) == 0 )
    {
      goto LABEL_7;
    }
    if ( (*v6 & 0x400) == 0 )
    {
      v70 = *(_QWORD *)v60;
      v71 = *((_QWORD *)a2 + 12);
      if ( v71 == *(_QWORD *)(*(_QWORD *)v60 + 40LL) )
      {
        if ( *((_BYTE *)a2 + 93) == *(_BYTE *)(v70 + 38) || !v71 )
        {
          goto LABEL_169;
        }
        v60 = a2 + 12;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v70 + 96) + 10688LL), 1u);
      NtfsAdjustStorageReserveClustersUsed(
        v72,
        *(_QWORD *)(*(_QWORD *)v60 + 96LL),
        *(unsigned __int8 *)(*(_QWORD *)v60 + 38LL),
        -*(_QWORD *)(*(_QWORD *)v60 + 40LL));
      NtfsAdjustStorageReserveClustersUsed(
        v73,
        *(_QWORD *)(*(_QWORD *)v60 + 96LL),
        *((unsigned __int8 *)a2 + 93),
        *((_QWORD *)a2 + 12));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v60 + 96LL) + 10688LL));
    }
LABEL_169:
    if ( (*((_DWORD *)a2 + 1) & 0x800) != 0 )
    {
      v74 = *((_QWORD *)a2 + 3);
      v75 = *(_QWORD *)(v74 + 96);
      v76 = *(unsigned __int8 *)(v74 + 38);
      v77 = *(unsigned __int16 *)(v75 + 11524);
      if ( _bittest(&v77, v76) )
      {
        *(_QWORD *)(v75 + 8 * v76 + 11536) -= *(_QWORD *)(v74 + 40);
      }
      v78 = *((unsigned __int8 *)a2 + 93);
      v79 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL);
      v80 = *(unsigned __int16 *)(v79 + 11524);
      if ( _bittest(&v80, v78) )
      {
        *(_QWORD *)(v79 + 8 * v78 + 11536) += *((_QWORD *)a2 + 12);
      }
    }
    *(_BYTE *)(*((_QWORD *)a2 + 3) + 38LL) = *((_BYTE *)a2 + 93);
    *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
    goto LABEL_175;
  }
}
