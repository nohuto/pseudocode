/*
 * XREFs of MiProcessWorkingSets
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeRetryOutswapProcess
 *     KeSetEvent
 *     MiCheckSystemTrimEndCriteria
 *     MiComputeAgingPercent
 *     MiComputeSystemTrimCriteria
 *     MiDrainZeroLookasides
 *     MiInitializeWorkingSetManagerParameters
 *     MiLogPartitionState
 *     MiLogProcessWorkingSetsStart
 *     MiLogProcessWorkingSetsStop
 *     MiOrderTrimList
 *     MiReleaseSpinLockExclusive
 *     MiReturnWsToExpansionList
 *     MiTrimOrAgeWorkingSet
 */

void __fastcall MiProcessWorkingSets(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned int v6; // r15d
  __int64 v7; // rbx
  KIRQL v8; // r10
  __int64 v9; // r12
  __int16 v10; // dx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 *v14; // rax
  int v15; // ecx
  int v16; // eax
  char v17; // r14
  int v18; // eax
  unsigned int v19; // ecx
  _QWORD *v20; // rcx
  __int64 v21; // r13
  __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // r8
  KIRQL v28; // al
  __int64 **v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  _QWORD *v33; // r8
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rax
  _QWORD *v37; // r9
  __int64 v38; // rax
  __int64 **v39; // rax
  unsigned __int64 v40; // rax
  int v41; // [rsp+20h] [rbp-48h]
  int v42; // [rsp+24h] [rbp-44h]
  unsigned int v43; // [rsp+28h] [rbp-40h]
  KIRQL v44; // [rsp+70h] [rbp+8h]
  __int16 v45; // [rsp+80h] [rbp+18h]
  int v46; // [rsp+88h] [rbp+20h]
  __int16 v47; // [rsp+88h] [rbp+20h]
  int v48; // [rsp+88h] [rbp+20h]
  int v49; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 17600);
  v3 = 0LL;
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    v25 = 0LL;
    if ( KeNumberNodes )
    {
      v26 = qword_140E37780;
      v27 = (unsigned __int16)KeNumberNodes;
      do
      {
        v25 += *v26++;
        --v27;
      }
      while ( v27 );
    }
    if ( *(_QWORD *)(a1 + 18512) <= v25 )
    {
      *(_QWORD *)(v2 + 512) = -1LL;
    }
    else if ( *(_QWORD *)(v2 + 512) != v25 )
    {
      *(_QWORD *)(v2 + 512) = v25;
      v28 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
      *(_BYTE *)(a1 + 12) = 1;
      MiReleaseSpinLockExclusive((_DWORD *)(a1 + 200), v28);
    }
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    MiInitializeWorkingSetManagerParameters(a1);
  }
  MiLogPartitionState(a1);
  if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
  {
    return;
  }
  MiComputeAgingPercent((_QWORD *)a1);
  v6 = MiComputeSystemTrimCriteria((_QWORD *)a1, a2);
  MiLogProcessWorkingSetsStart((_QWORD *)a1, a2, v6);
  if ( (v6 & 5) != 0 )
  {
    MiDrainZeroLookasides(a1, 0LL, 0LL, 0);
    *(_BYTE *)(v2 + 52) = 1;
  }
  v43 = 0;
  v42 = 0;
  if ( (v6 & 2) != 0 )
  {
    ++*(_DWORD *)(v2 + 84);
  }
  v7 = 0LL;
  v44 = ExAcquireSpinLockExclusive(&dword_140E37540);
  v8 = v44;
  if ( (v6 & 0x20) != 0 )
  {
    if ( *(_WORD *)(v2 + 274) > 0xAu )
    {
      *(_WORD *)(v2 + 274) = 10;
    }
    if ( *(_BYTE *)(v2 + 54) )
    {
      v32 = (_QWORD *)(a1 + 17608);
      *(_BYTE *)(v2 + 54) = 0;
      v33 = *(_QWORD **)(a1 + 17608);
      while ( v33 != v32 )
      {
        v34 = v33;
        v35 = v33;
        v33 = (_QWORD *)*v33;
        if ( v34[9] >= *(_QWORD *)(v2 + 56) )
        {
          v36 = *v35;
          if ( *(_QWORD **)(*v35 + 8LL) != v35 )
          {
            goto LABEL_19;
          }
          v37 = (_QWORD *)v35[1];
          if ( (_QWORD *)*v37 != v35 )
          {
            goto LABEL_19;
          }
          *v37 = v36;
          *(_QWORD *)(v36 + 8) = v37;
          v38 = *v32;
          if ( *(_QWORD **)(*v32 + 8LL) != v32 )
          {
            goto LABEL_19;
          }
          *v35 = v38;
          v35[1] = v32;
          *(_QWORD *)(v38 + 8) = v35;
          *v32 = v35;
        }
      }
    }
  }
  *(_BYTE *)(v2 + 53) = 1;
  v9 = a1 + 17608;
  do
  {
LABEL_11:
    v41 = 0;
    if ( (v6 & 1) != 0 )
    {
      v40 = MiOrderTrimList(a1, *((unsigned __int8 *)&MiTrimPassToAge + (*(_BYTE *)a2 & 0x7F)));
      v8 = v44;
      *(_QWORD *)(a2 + 104) = v40;
    }
    v10 = ++*(_WORD *)(v2 + 272);
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a2 + 80) - *(_QWORD *)(a2 + 96);
    v45 = v10;
    while ( 1 )
    {
      v11 = *(__int64 **)v9;
      if ( *(_QWORD *)v9 == v9 )
      {
        goto LABEL_34;
      }
      if ( v11[1] != v9 )
      {
        goto LABEL_19;
      }
      v12 = *v11;
      if ( *(__int64 **)(*v11 + 8) != v11 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)v9 = v12;
      v13 = (__int64)(v11 - 3);
      *(_QWORD *)(v12 + 8) = v9;
      if ( *((_WORD *)v11 + 74) == v10 )
      {
        break;
      }
      *v11 = 0LL;
      *(_WORD *)(v13 + 172) = v10;
      if ( (v6 & 0x20) != 0 && *(_QWORD *)(v13 + 96) < *(_QWORD *)(v2 + 56) )
      {
        v29 = *(__int64 ***)(a1 + 17616);
        if ( *v29 == (__int64 *)v9 )
        {
          *v11 = v9;
          v11[1] = (__int64)v29;
          *v29 = v11;
          *(_QWORD *)(a1 + 17616) = v11;
          goto LABEL_60;
        }
LABEL_19:
        __fastfail(3u);
      }
      if ( *(_QWORD *)(v13 + 144) > 1uLL || (*(_DWORD *)(v13 + 184) & 0xF) != 0 )
      {
        v46 = *(_DWORD *)(v13 + 184);
        BYTE1(v46) = BYTE1(v46) & 0xF9 | 2;
        *(_WORD *)(v13 + 184) = v46;
        if ( *(_BYTE *)(a2 + 2) != 2
          || *(_QWORD *)(v13 + 144) > *(_QWORD *)(v13 + 112)
          && *(_QWORD *)(v13 + 144) - *(_QWORD *)(v13 + 112) >= 0x40000uLL )
        {
          MiReleaseSpinLockExclusive(&dword_140E37540, v8);
          v41 = MiTrimOrAgeWorkingSet(v13, a2, v6);
          if ( v41 && *(_BYTE *)(a2 + 4) == 1 )
          {
            *(_BYTE *)(a2 + 4) = 2;
          }
          v8 = ExAcquireSpinLockExclusive(&dword_140E37540);
          v44 = v8;
        }
        v15 = *(_DWORD *)(v13 + 184);
        LOBYTE(v47) = v15;
        if ( (v6 & 0x20) == 0 || *(_QWORD *)(v13 + 96) < *(_QWORD *)(v2 + 56) || *(_QWORD *)(v13 + 104) )
        {
          HIBYTE(v47) = BYTE1(v15) & 0xF9;
          *(_WORD *)(v13 + 184) = v47;
          MiReturnWsToExpansionList(v13, 0);
          v8 = v44;
        }
        else
        {
          HIBYTE(v47) = BYTE1(v15) | 6;
          *(_WORD *)(v13 + 184) = v47;
          *(_QWORD *)(v13 + 32) = v7;
          v7 = v13 + 32;
        }
        if ( v41 )
        {
          goto LABEL_34;
        }
LABEL_28:
        v10 = v45;
      }
      else
      {
        if ( !*(_QWORD *)(v13 + 104) )
        {
          v48 = *(_DWORD *)(v13 + 184);
          BYTE1(v48) |= 6u;
          *(_WORD *)(v13 + 184) = v48;
          MiReleaseSpinLockExclusive(&dword_140E37540, v8);
          KeRetryOutswapProcess((volatile signed __int32 *)(v13 - 1024));
          v44 = ExAcquireSpinLockExclusive(&dword_140E37540);
          v49 = *(_DWORD *)(v13 + 184);
          BYTE1(v49) &= 0xF9u;
          *(_WORD *)(v13 + 184) = v49;
          MiReturnWsToExpansionList(v13, 0);
          v8 = v44;
          goto LABEL_28;
        }
        v39 = *(__int64 ***)(a1 + 17616);
        if ( *v39 != (__int64 *)v9 )
        {
          goto LABEL_19;
        }
        *v11 = v9;
        v11[1] = (__int64)v39;
        *v39 = v11;
        *(_QWORD *)(a1 + 17616) = v11;
      }
    }
    v14 = *(__int64 **)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
    {
      goto LABEL_19;
    }
    *v11 = (__int64)v14;
    v11[1] = v9;
    v14[1] = (__int64)v11;
    *(_QWORD *)v9 = v11;
    if ( (v6 & 1) == 0 )
    {
      break;
    }
    v16 = MiCheckSystemTrimEndCriteria((_QWORD *)a1, a2, v8);
    v8 = v44;
  }
  while ( !v16 );
LABEL_34:
  if ( (v6 & 0x20) != 0 )
  {
LABEL_60:
    while ( v7 )
    {
      v30 = *(_DWORD *)(v7 + 152);
      v31 = v7 - 32;
      v7 = *(_QWORD *)v7;
      *(_WORD *)(v31 + 184) = v30 & 0xF9FF;
      MiReturnWsToExpansionList(v31, 1);
    }
  }
  v17 = v6 | v42;
  v42 |= v6;
  if ( v41 )
  {
    *(_BYTE *)(v2 + 53) = 0;
    if ( (v17 & 5) != 0 )
    {
      *(_BYTE *)(v2 + 52) = 0;
    }
  }
  else
  {
    v18 = *(_DWORD *)(v2 + 40);
    v19 = v6 & 0xFFFFFF9C | v43;
    v43 = v19;
    if ( v19 != v18 )
    {
      v6 = v18 ^ v19;
      if ( (((unsigned __int8)v18 ^ (unsigned __int8)v19) & 5) != 0 )
      {
        *(_BYTE *)(v2 + 52) = 1;
      }
      v8 = v44;
      *(_BYTE *)(a2 + 2) = 6;
      goto LABEL_11;
    }
    *(_BYTE *)(v2 + 53) = 0;
    if ( (v17 & 5) != 0 )
    {
      *(_BYTE *)(v2 + 52) = 0;
    }
    if ( *(_DWORD *)(v2 + 40) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v2 + 40), 0);
      KeSetEvent((PRKEVENT)v2, 0, 0);
    }
    if ( (v17 & 0x43) != 0 )
    {
      v20 = (_QWORD *)(v2 + 344);
      v21 = a2 - v2;
      v22 = 8LL;
      do
      {
        *v20 = *(_QWORD *)((char *)v20 + v21 - 336);
        ++v20;
        --v22;
      }
      while ( v22 );
      v23 = (_QWORD *)(v2 + 392);
      v24 = 2LL;
      do
      {
        v3 += *v23++;
        --v24;
      }
      while ( v24 );
      *(_QWORD *)(v2 + 336) = v3;
    }
  }
  MiReleaseSpinLockExclusive(&dword_140E37540, v44);
  MiLogProcessWorkingSetsStop((_QWORD *)a1);
}
