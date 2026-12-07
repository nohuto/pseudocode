/*
 * XREFs of RtlpHpLfhOwnerRunMaintenance
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentReformatCheck
 */

void __fastcall RtlpHpLfhOwnerRunMaintenance(__int64 a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rbp
  __int64 v9; // r10
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 *v13; // r8
  char v14; // cl
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  int v19; // ebx
  unsigned int v20; // esi
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // rdi
  __int16 *v24; // rsi
  __int16 v25; // ax
  __int64 *v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r8
  __int64 v29; // rax
  __int64 **v30; // rcx
  unsigned __int64 **v31; // r8
  unsigned __int64 **v32; // rax
  unsigned __int64 *v33; // rax
  _WORD *v34; // rbx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // [rsp+38h] [rbp-40h] BYREF
  int v38[15]; // [rsp+3Ch] [rbp-3Ch] BYREF
  __int16 v40; // [rsp+88h] [rbp+10h]

  v4 = *(_QWORD **)(a2 + 24);
  v5 = (_QWORD *)(a2 + 24);
  v9 = a1;
  while ( v4 != v5 )
  {
    v10 = (unsigned __int64)v4;
    v4 = (_QWORD *)*v4;
    if ( !(*(unsigned __int16 *)(v10 + 18) + *(unsigned __int16 *)(v10 + 32)) )
    {
      if ( (*(_BYTE *)a2 & 1) == 0 && (*(_QWORD *)(a2 + 56) ^ v10) - 1 <= 0xFFE )
      {
        continue;
      }
      v22 = RtlpHpLfhOwnerMoveSubsegment(v9, (char *)a2, (__int64 *)v10, 1, 0);
      v9 = a1;
      if ( v22 )
      {
        continue;
      }
    }
    if ( (a4 & 1) != 0 && *(_WORD *)(v10 + 18)
      || *(unsigned __int16 *)(v10 + 18) + *(unsigned __int16 *)(v10 + 32) == *(unsigned __int16 *)(v10 + 34) )
    {
      RtlpHpLfhSubsegmentDelayFreeProcess(v9, v10, 1);
    }
    if ( *(_WORD *)(v10 + 32) == *(_WORD *)(v10 + 34) )
    {
      RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v10, 3, 0);
      v27 = *a3;
      if ( *(unsigned __int64 **)(*a3 + 8) != a3 )
      {
        goto LABEL_47;
      }
      *(_QWORD *)v10 = v27;
      *(_QWORD *)(v10 + 8) = a3;
      *(_QWORD *)(v27 + 8) = v10;
      *a3 = v10;
    }
    else if ( (a4 & 4) != 0 && *(_BYTE *)(v10 + 39) == 1 )
    {
      v14 = *(_BYTE *)(v10 + 38);
      if ( v14 )
      {
        if ( (*(_BYTE *)a2 & 1) != 0 || (*(_QWORD *)(a2 + 56) ^ v10) - 1 > 0xFFE )
        {
          v37 = 0;
          v15 = 4096 << v14;
          if ( (RtlpHpAppCompatFlags & 2) != 0 )
          {
            v18 = 4096 << v14;
          }
          else
          {
            v16 = 2
                * ((unsigned __int16)qword_1801D2F48 ^ *(unsigned __int16 *)(v10 + 40) ^ (unsigned __int16)(v10 >> 12));
            if ( ((v16 - 1) & v16) != 0 )
            {
              _BitScanReverse(&v17, v16);
              v16 = 1 << (v17 + 1);
            }
            if ( v16 <= 0x1000 )
            {
              v16 = 4096;
            }
            v18 = v15 >> 6;
            if ( v16 > v15 >> 6 )
            {
              v18 = v16;
            }
            if ( v18 >= v15 )
            {
              v18 = v15;
            }
          }
          _BitScanForward((unsigned int *)&v19, v18 >> 12);
          if ( v19 != *(unsigned __int8 *)(v10 + 38) )
          {
            v20 = v15 >> 12 >> v19;
            v21 = v20 * *(unsigned __int16 *)(v10 + 32);
            if ( (unsigned int)v21 >= *(unsigned __int16 *)(v10 + 34) )
            {
              v38[0] = 0;
              if ( (unsigned int)RtlpHpLfhSubsegmentReformatCheck(v21, v10, v38, &v37) )
              {
                LOBYTE(v40) = v19;
                HIBYTE(v40) = v20;
                *(_WORD *)(v10 + 38) = v40;
                v34 = (_WORD *)(v10 + 8LL * *(unsigned __int8 *)(v10 + 24));
                memset_thunk_772440563353939046(v34, 0, 2LL * v20);
                RtlpHpLfhSubsegmentConstructCommitState(v35, v10, (_QWORD *)(v10 + 64), v34);
                v36 = RtlpHpLfhSubsegmentCountEmptyUnits(v10);
                if ( v36 )
                {
                  RtlpHpLfhContextUpdateFreeCommitCount(
                    a1,
                    v10,
                    (unsigned __int64)(unsigned int)(v36 << 12 << *(_BYTE *)(v10 + 38)) >> 12);
                }
              }
            }
          }
        }
      }
    }
    v9 = a1;
  }
  v11 = _InterlockedExchange64((volatile __int64 *)(a2 + 8), 0LL);
  if ( v11 )
  {
    while ( 1 )
    {
      v23 = v11;
      v11 = *(_QWORD *)(v11 + 24) & 0xFFFFFFFFFFFFF000uLL;
      if ( (a4 & 1) != 0 && *(_WORD *)(v23 + 18) )
      {
        v24 = (__int16 *)(v23 + 34);
      }
      else
      {
        v24 = (__int16 *)(v23 + 34);
        if ( *(unsigned __int16 *)(v23 + 18) + *(unsigned __int16 *)(v23 + 32) != *(unsigned __int16 *)(v23 + 34) )
        {
          goto LABEL_39;
        }
      }
      RtlpHpLfhSubsegmentDelayFreeProcess(v9, v23, 1);
LABEL_39:
      v25 = *v24;
      v12 = a1;
      if ( *(_WORD *)(v23 + 32) == v25 )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v23, 3, 0);
        v28 = *a3;
        if ( *(unsigned __int64 **)(*a3 + 8) != a3 )
        {
          goto LABEL_47;
        }
        *(_QWORD *)v23 = v28;
        *(_QWORD *)(v23 + 8) = a3;
        *(_QWORD *)(v28 + 8) = v23;
        *a3 = v23;
      }
      else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v23, 0, 0) )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v26, 3, 0);
        v33 = (unsigned __int64 *)a3[1];
        if ( (unsigned __int64 *)*v33 != a3 )
        {
          goto LABEL_47;
        }
        *(_QWORD *)v23 = a3;
        *(_QWORD *)(v23 + 8) = v33;
        *v33 = v23;
        a3[1] = v23;
      }
      if ( !v11 )
      {
        goto LABEL_13;
      }
      v9 = a1;
    }
  }
  v12 = a1;
  do
  {
LABEL_13:
    if ( (unsigned __int64 *)*a3 == a3 )
    {
      return;
    }
    v13 = (__int64 *)a3[1];
    if ( *((_WORD *)v13 + 16) == *((_WORD *)v13 + 17) && (a4 & 2) != 0 )
    {
      return;
    }
    v29 = *v13;
    if ( *(__int64 **)(*v13 + 8) != v13 )
    {
      goto LABEL_47;
    }
    v30 = (__int64 **)v13[1];
    if ( *v30 != v13 )
    {
      goto LABEL_47;
    }
    *v30 = (__int64 *)v29;
    *(_QWORD *)(v29 + 8) = v30;
  }
  while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(v12, (char *)a2, v13, 0, 0) );
  v32 = (unsigned __int64 **)a3[1];
  if ( *v32 != a3 )
  {
LABEL_47:
    __fastfail(3u);
  }
  *v31 = a3;
  v31[1] = (unsigned __int64 *)v32;
  *v32 = (unsigned __int64 *)v31;
  a3[1] = (unsigned __int64)v31;
}
