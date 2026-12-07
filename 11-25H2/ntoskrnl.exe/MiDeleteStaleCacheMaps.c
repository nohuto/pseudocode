/*
 * XREFs of MiDeleteStaleCacheMaps
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     KeShouldYieldProcessor
 *     MiConvertIoPfnTreeLockExclusiveToShared
 *     MiDereferenceIoHugeRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushStaleCacheMap
 *     MiIoPfnTreeLockContended
 *     MiIsPageInHugePfn
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiReleaseSpinLockExclusive
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiUnlockIoPfnTree
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiDeleteStaleCacheMaps(__int64 a1)
{
  __int64 *v1; // rdx
  char v2; // r15
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  char v6; // al
  volatile signed __int64 *v7; // r12
  __int64 v8; // r14
  unsigned __int8 v9; // di
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r13
  _QWORD *v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  unsigned __int64 v16; // rsi
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 i; // rsi
  int v20; // eax
  char v21; // di
  unsigned __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // edi
  bool v28; // zf
  int v29; // ecx
  signed __int64 v30; // rcx
  _QWORD *v31; // rax
  unsigned __int64 v32; // rcx
  bool v33; // cf
  char v34; // cl
  struct _LIST_ENTRY **v35; // rcx
  struct _LIST_ENTRY **v36; // rdx
  struct _LIST_ENTRY *v37; // rax
  unsigned __int64 *v38; // rbx
  _QWORD *v39; // rcx
  PVOID *v40; // rax
  _QWORD *j; // rcx
  signed __int32 v43[8]; // [rsp+0h] [rbp-78h] BYREF
  int v44; // [rsp+20h] [rbp-58h]
  int v45; // [rsp+24h] [rbp-54h]
  int v46; // [rsp+28h] [rbp-50h]
  int v47; // [rsp+2Ch] [rbp-4Ch]
  PVOID P[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v49[2]; // [rsp+40h] [rbp-38h] BYREF
  _OWORD v50[2]; // [rsp+50h] [rbp-28h]
  unsigned __int8 v52; // [rsp+C8h] [rbp+50h]
  char v53; // [rsp+D0h] [rbp+58h]
  int v54; // [rsp+D8h] [rbp+60h]

LABEL_1:
  P[1] = P;
  v1 = (__int64 *)&unk_140E37420;
  v44 = 0;
  P[0] = P;
  v2 = 0;
  v46 = 0;
  v3 = 0LL;
  v53 = 0;
  v4 = 2LL;
  LOBYTE(v45) = 0;
  v54 = 0;
  v50[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  do
  {
    v5 = *v1;
    v1 += 8;
    *(_QWORD *)((char *)&v50[1] + v3 * 8) = v5;
    v49[v3++] = v5;
    --v4;
  }
  while ( v4 );
  v6 = MiLockIoPfnTree(1);
  v47 = 0;
  v7 = (volatile signed __int64 *)&unk_140E37410;
  v8 = 0LL;
  v52 = v6;
  v9 = v6;
  do
  {
    while ( 1 )
    {
LABEL_4:
      v10 = *((_QWORD *)v7 + 1);
      if ( !v10 )
      {
        goto LABEL_66;
      }
      v11 = *(_QWORD *)((char *)v50 + v8 * 8);
      if ( v11 > v10 )
      {
        v11 = *((_QWORD *)v7 + 1);
        *(_QWORD *)((char *)v50 + v8 * 8) = v10;
      }
      if ( *((_QWORD *)v7 - 1) < 0x400uLL && !*v7 )
      {
        goto LABEL_66;
      }
      v12 = (_QWORD *)*((_QWORD *)v7 - 2);
      v13 = v49[v8];
      if ( v12 )
      {
        break;
      }
LABEL_63:
      if ( !*(_QWORD *)((char *)&v50[1] + v8 * 8) )
      {
        goto LABEL_66;
      }
      v49[v8] = 0LL;
      *(_QWORD *)((char *)&v50[1] + v8 * 8) = 0LL;
    }
    while ( 1 )
    {
      v14 = v12[3];
      if ( v13 >= v14 )
      {
        if ( v13 < v14 + 512 )
        {
          goto LABEL_16;
        }
        v15 = (_QWORD *)v12[1];
      }
      else
      {
        v15 = (_QWORD *)*v12;
      }
      if ( !v15 )
      {
        break;
      }
      v12 = v15;
    }
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_16:
        if ( !v12 )
        {
          goto LABEL_63;
        }
        v16 = v12[1];
        v17 = v12;
        if ( v16 )
        {
          v18 = *(_QWORD **)v16;
          if ( *(_QWORD *)v16 )
          {
            do
            {
              v16 = (unsigned __int64)v18;
              v18 = (_QWORD *)*v18;
            }
            while ( v18 );
          }
        }
        else
        {
          for ( i = v12[2]; ; i = *(_QWORD *)(v16 + 16) )
          {
            v16 = i & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !v16 || *(_QWORD **)v16 == v17 )
            {
              break;
            }
            v17 = (_QWORD *)v16;
          }
        }
        v20 = v44;
        if ( v44 )
        {
          --v44;
          if ( v20 == 1 )
          {
            MiConvertIoPfnTreeLockExclusiveToShared();
            v2 = 0;
          }
        }
        v21 = v2;
        v22 = v12[3];
        if ( !*((_DWORD *)v12 + 8) )
        {
          break;
        }
        v49[v8] = v22 + 512;
        *(_QWORD *)((char *)v50 + v8 * 8) = --v11;
        if ( !v11 )
        {
          goto LABEL_65;
        }
        if ( (++v54 & 0xF) == 0 && ((unsigned int)MiIoPfnTreeLockContended(v2) || v52 != 17 && KeShouldYieldProcessor()) )
        {
          if ( v2 )
          {
            v2 = 0;
            v44 = 0;
          }
          v33 = v21 != 0;
          v9 = v52;
          MiUnlockIoPfnTree(v52, v33 + 1);
LABEL_60:
          v34 = 1;
LABEL_61:
          MiLockIoPfnTree(v34);
          goto LABEL_4;
        }
        v9 = v52;
        v12 = (_QWORD *)v16;
      }
      if ( !v2 )
      {
        v9 = v52;
        v49[v8] = v22;
        MiUnlockIoPfnTree(v52, 1);
        v2 = 1;
        v44 = 64;
        _InterlockedOr(v43, 0);
        v34 = 2;
        v46 = KiCacheFlushTimeStamp;
        LOBYTE(v45) = 0;
        v53 = 0;
        goto LABEL_61;
      }
      ++v54;
      v23 = (unsigned int)MiIsPageInHugePfn(v22);
      v27 = v23;
      if ( !v53 && !v23 )
      {
        MiFlushEntireTbDueToAttributeChange(v25, v24, v26);
        v53 = 1;
      }
      if ( (_BYTE)v45 || v27 || !*((_BYTE *)v12 + 40) || !MiTbFlushTimeStampMayNeedFlush(*((_DWORD *)v12 + 9), v46, -1) )
      {
        LOBYTE(v27) = v54;
      }
      else
      {
        v28 = (unsigned int)MiFlushStaleCacheMap((__int64)v12) == 0;
        v29 = (unsigned __int8)v45;
        if ( !v28 )
        {
          v29 = 1;
        }
        v54 = 0;
        v45 = v29;
      }
      RtlAvlRemoveNode((unsigned __int64 *)v7 - 2, (__int64)v12);
      if ( (unsigned int)MiIsPageInIoHugeRangeTransition(v12[3]) )
      {
        _InterlockedDecrement64(v7);
      }
      v30 = _InterlockedExchangeAdd64(v7 - 1, 0xFFFFFFFFFFFFFFFFuLL);
      _InterlockedDecrement64(v7 + 1);
      v31 = P[0];
      v32 = v30 - 1;
      if ( *((PVOID **)P[0] + 1) != P )
      {
LABEL_79:
        __fastfail(3u);
      }
      *v12 = P[0];
      v12[1] = P;
      v31[1] = v12;
      P[0] = v12;
      v49[v8] = v12[3] + 512LL;
      if ( v32 <= 0x300 )
      {
        break;
      }
      *(_QWORD *)((char *)v50 + v8 * 8) = --v11;
      if ( !v11 )
      {
        break;
      }
      v28 = (v27 & 0xF) == 0;
      v12 = (_QWORD *)v16;
      v9 = v52;
      if ( v28 && ((unsigned int)MiIoPfnTreeLockContended(v2) || v52 != 17 && KeShouldYieldProcessor()) )
      {
        v2 = 0;
        v44 = 0;
        MiUnlockIoPfnTree(v52, 2);
        goto LABEL_60;
      }
    }
LABEL_65:
    v9 = v52;
LABEL_66:
    v7 += 8;
    ++v8;
    ++v47;
  }
  while ( v47 < 2 );
  MiUnlockIoPfnTree(v9, (v2 != 0) + 1);
  v35 = (struct _LIST_ENTRY **)&unk_140E37420;
  v36 = (struct _LIST_ENTRY **)v49;
  do
  {
    v37 = *v36++;
    *v35 = v37;
    v35 += 8;
  }
  while ( (__int64)v35 < (__int64)&stru_140E37498.List.Blink );
  while ( 1 )
  {
    v38 = (unsigned __int64 *)P[0];
    if ( P[0] == P )
    {
      break;
    }
    v39 = *(_QWORD **)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_79;
    }
    v40 = (PVOID *)*((_QWORD *)P[0] + 1);
    if ( *v40 != P[0] )
    {
      goto LABEL_79;
    }
    *v40 = v39;
    v39[1] = v40;
    MiDereferenceIoHugeRange(v38[3]);
    ExFreePoolWithTag(v38, 0);
  }
  ExAcquireSpinLockExclusive(&dword_140E37490);
  for ( j = &unk_140E37410; (__int64)j < (__int64)&dword_140E37490; j += 8 )
  {
    if ( *(j - 1) >= 0x400uLL || *j )
    {
      MiReleaseSpinLockExclusive(&dword_140E37490, v9);
      goto LABEL_1;
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  return MiReleaseSpinLockExclusive(&dword_140E37490, v9);
}
