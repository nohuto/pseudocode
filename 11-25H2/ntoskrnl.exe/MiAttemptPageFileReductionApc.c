/*
 * XREFs of MiAttemptPageFileReductionApc
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetEvent
 *     MiChargeCommit
 *     MiCoalescePageFileBitmapsCache
 *     MiInvalidatePageFileBitmapsCache
 *     MiOkToShrinkPageFiles
 *     MiReduceCommitLimits
 *     MiReleaseSpinLockExclusive
 *     MiReturnCommit
 *     RtlClearBits
 *     RtlFindLastBackwardRunClear
 *     RtlSetBits
 */

LONG __fastcall MiAttemptPageFileReductionApc(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // r13d
  __int64 v4; // r12
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r15
  unsigned __int64 v11; // r15
  __int64 v12; // rsi
  __int16 v13; // ax
  KIRQL v14; // al
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // r11
  RTL_BITMAP *v18; // r10
  unsigned __int64 v19; // r8
  char v20; // cl
  int v22; // ecx
  __int64 v23; // rax
  ULONG v24; // edi
  unsigned int *Buffer; // r10
  unsigned __int64 v26; // rdi
  unsigned int v27; // eax
  unsigned __int64 v28; // rcx
  ULONG v29; // ebx
  unsigned int LastBackwardRunClear; // r14d
  ULONG v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // eax
  RTL_BITMAP *v34; // rcx
  KIRQL v35; // al
  unsigned __int8 v36; // r15
  __int64 v37; // rbx
  unsigned int v38; // [rsp+30h] [rbp-39h]
  int v39; // [rsp+34h] [rbp-35h]
  unsigned int v40; // [rsp+38h] [rbp-31h]
  ULONG StartingRunIndex; // [rsp+3Ch] [rbp-2Dh] BYREF
  ULONG v42; // [rsp+40h] [rbp-29h] BYREF
  __int64 v43; // [rsp+48h] [rbp-21h]
  _DWORD *v44; // [rsp+50h] [rbp-19h]
  RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-11h] BYREF
  RTL_BITMAP v46; // [rsp+68h] [rbp-1h] BYREF
  PRTL_BITMAP v47; // [rsp+78h] [rbp+Fh]
  PRTL_BITMAP v48; // [rsp+80h] [rbp+17h]
  unsigned __int8 v50; // [rsp+E8h] [rbp+7Fh]

  StartingRunIndex = 0;
  v42 = 0;
  v2 = 0;
  *(_QWORD *)(&BitMapHeader.SizeOfBitMap + 1) = 0LL;
  *(_QWORD *)(&v46.SizeOfBitMap + 1) = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_QWORD *)&v46.SizeOfBitMap = 0LL;
  if ( v3 < 0x10 )
  {
    v9 = *(_DWORD *)(a1 + 36);
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    v43 = 0LL;
    v8 = v3 + 1;
  }
  else
  {
    LOBYTE(v5) = MiOkToShrinkPageFiles(*(_QWORD *)(v4 + 19264), *(_QWORD *)(v4 + 19608));
    if ( !v5 )
    {
      return KeSetEvent((PRKEVENT)a1, 0, 0);
    }
    v8 = *(_DWORD *)(v4 + 18520);
    v9 = 0x4000;
    v43 = 0x8000LL;
    v10 = (((v7 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL) >> 64) & 0xFFFFFFFFFFFFFFF8uLL) - v6;
    v2 = 1;
    v11 = v10 - 0x8000;
    v3 = 0;
  }
  v40 = v8;
  v39 = v2;
  v38 = v9;
  while ( v3 < v8 && v9 <= v11 )
  {
    v12 = *(_QWORD *)(v4 + 8LL * v3 + 18528);
    v13 = *(_WORD *)(v12 + 172);
    if ( ((v13 & 0x10) == 0 || !v2)
      && (v13 & 0x40) == 0
      && *(_DWORD *)v12 != *(_DWORD *)(v12 + 8)
      && *(_DWORD *)(v12 + 12) >= v9 )
    {
      v4 = *(_QWORD *)(v12 + 216);
      v44 = (_DWORD *)(v12 + 200);
      v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v12 + 200));
      v15 = *(_QWORD *)(v12 + 80);
      v16 = *(_DWORD *)v12;
      v50 = v14;
      v17 = *(_QWORD *)(v15 + 16);
      v18 = (RTL_BITMAP *)(v15 + 24);
      v19 = (unsigned __int64)(unsigned int)(*(_DWORD *)v12 - 1) >> 3;
      v47 = (PRTL_BITMAP)(v15 + 8);
      v20 = (v16 - 1) & 7;
      v48 = v18;
      if ( ((*(char *)(v19 + v17) >> v20) & 1) != 0 )
      {
        goto LABEL_12;
      }
      Buffer = v18->Buffer;
      if ( ((*((char *)Buffer + v19) >> v20) & 1) != 0 )
      {
        goto LABEL_12;
      }
      v26 = (unsigned int)(v16 - *(_DWORD *)(v12 + 8));
      if ( v11 < v26 )
      {
        LODWORD(v26) = v11;
      }
      v27 = (v16 - v26) & 0xFFFFFFE0;
      v28 = (unsigned __int64)v27 >> 5;
      BitMapHeader.SizeOfBitMap = v16 - v27;
      v46.SizeOfBitMap = v16 - v27;
      BitMapHeader.Buffer = (unsigned int *)(v17 + 4 * v28);
      v29 = v16 - v27 - 1;
      v46.Buffer = &Buffer[v28];
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v29, &StartingRunIndex);
      if ( LastBackwardRunClear > (unsigned int)v26 )
      {
        LastBackwardRunClear = v26;
      }
      v31 = RtlFindLastBackwardRunClear(&v46, v29, &v42);
      if ( LastBackwardRunClear > v31 )
      {
        LastBackwardRunClear = v31;
      }
      if ( !v39 )
      {
        LastBackwardRunClear &= -v38;
      }
      if ( !LastBackwardRunClear )
      {
        goto LABEL_12;
      }
      v22 = *(_DWORD *)v12;
      v23 = *(_QWORD *)(v12 + 208);
      v24 = *(_DWORD *)v12 - LastBackwardRunClear;
      if ( !v23 )
      {
        goto LABEL_37;
      }
      do
      {
        v32 = v23;
        v23 = *(_QWORD *)(v23 + 8);
      }
      while ( v23 );
      v33 = *(_DWORD *)(v32 - 8);
      if ( !v33 || v24 > v33 )
      {
        goto LABEL_37;
      }
      v24 = v33 + 1;
      if ( v33 + 1 < v33 )
      {
        goto LABEL_12;
      }
      LastBackwardRunClear = v22 - v24;
      if ( !v39 )
      {
        LastBackwardRunClear &= -v38;
        v24 = v22 - LastBackwardRunClear;
      }
      if ( !LastBackwardRunClear )
      {
LABEL_12:
        MiReleaseSpinLockExclusive(v44, v50);
      }
      else
      {
LABEL_37:
        v34 = v47;
        *(_DWORD *)v12 = v24;
        *(_DWORD *)(v12 + 12) -= LastBackwardRunClear;
        *(_DWORD *)(v12 + 20) -= LastBackwardRunClear;
        RtlSetBits(v34, v24, LastBackwardRunClear);
        RtlSetBits(v48, v24, LastBackwardRunClear);
        MiInvalidatePageFileBitmapsCache(v12, v24, LastBackwardRunClear, 0LL);
        MiReleaseSpinLockExclusive((_DWORD *)(v12 + 200), v50);
        v11 -= LastBackwardRunClear;
        if ( (*(_BYTE *)(v12 + 172) & 0x10) == 0 )
        {
          if ( !(unsigned int)MiChargeCommit(v4, LastBackwardRunClear + v43, 2) )
          {
            v35 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v12 + 200));
            *(_DWORD *)v12 = LastBackwardRunClear + v24;
            v36 = v35;
            *(_DWORD *)(v12 + 12) += LastBackwardRunClear;
            *(_DWORD *)(v12 + 20) += LastBackwardRunClear;
            v37 = *(_QWORD *)(v12 + 80);
            RtlClearBits((PRTL_BITMAP)(v37 + 8), v24, LastBackwardRunClear);
            RtlClearBits((PRTL_BITMAP)(v37 + 24), v24, LastBackwardRunClear);
            if ( v24 < *(_DWORD *)(v12 + 88) )
            {
              *(_DWORD *)(v12 + 88) = v24;
            }
            MiCoalescePageFileBitmapsCache(v12, 0, v24);
            MiReleaseSpinLockExclusive((_DWORD *)(v12 + 200), v36);
            return KeSetEvent((PRKEVENT)a1, 0, 0);
          }
          MiReduceCommitLimits(v4, LastBackwardRunClear, 0LL);
          MiReturnCommit(v4, LastBackwardRunClear + v43, 0);
        }
        *(_DWORD *)(a1 + 4LL * v3 + 40) = v24;
      }
    }
    v9 = v38;
    ++v3;
    v2 = v39;
    v8 = v40;
  }
  return KeSetEvent((PRKEVENT)a1, 0, 0);
}
