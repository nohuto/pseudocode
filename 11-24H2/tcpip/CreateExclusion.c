/*
 * XREFs of CreateExclusion @ 0x140135A80
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1400BABD4 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v8; // r13d
  ULONG ClearBits; // esi
  __int64 Pool2; // rdi
  ULONG v12; // r15d
  __int64 v13; // r12
  unsigned int v14; // r14d
  char v15; // r14
  ULONG v16; // ecx
  signed __int32 v17; // ecx
  bool v18; // zf
  signed __int32 v19; // ecx
  _DWORD *v20; // r8
  _DWORD *v21; // rdx
  signed __int32 v22; // ecx
  KIRQL NewIrql; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+24h] [rbp-54h]
  unsigned int v26; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE *P; // [rsp+30h] [rbp-48h]
  char v28; // [rsp+80h] [rbp+8h]
  char v30; // [rsp+90h] [rbp+18h]

  v7 = 0;
  v28 = 0;
  v8 = a4;
  v25 = *(_DWORD *)(a1 + 204);
  ClearBits = a3;
  Pool2 = 0LL;
  if ( a3 )
  {
    v30 = 0;
  }
  else
  {
    v30 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), a4, *(_DWORD *)(a1 + 204));
  }
  P = (struct _KLOCK_QUEUE_HANDLE *)ExAllocatePool2(64LL, 6144LL, 1162899017LL);
  if ( !P )
    return v7;
  NewIrql = KfRaiseIrql(2u);
  while ( ClearBits != -1 )
  {
    v12 = ClearBits + v8;
    v13 = ClearBits >> 8;
    v14 = v13;
    v26 = (ClearBits + v8 - 1) >> 8;
    if ( (unsigned int)v13 <= v26 )
    {
      do
      {
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 8LL * v14 + 224), &P[v14]);
        ++v14;
      }
      while ( v14 <= (ClearBits + v8 - 1) >> 8 );
      v12 = ClearBits + v8;
      v7 = 0;
    }
    if ( !RtlAreBitsClear((PRTL_BITMAP)(a1 + 208), ClearBits, v8) )
    {
      v15 = v30;
      LOWORD(v25) = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, ClearBits);
      goto LABEL_32;
    }
    v15 = v30;
    if ( v30
      && ((v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8), ClearBits < v16)
       || v12 > v16 + *(unsigned __int16 *)(a1 + 146)) )
    {
      if ( v28 )
        goto LABEL_16;
      v28 = 1;
      LOWORD(v25) = v16;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 48LL, 1162899017LL);
      if ( !Pool2 )
      {
LABEL_16:
        v8 = 0;
        goto LABEL_32;
      }
      *(_WORD *)(Pool2 + 10) = v12 - 1;
      *(_QWORD *)(Pool2 + 24) = a5;
      *(_WORD *)(Pool2 + 16) = a2;
      *(_QWORD *)(Pool2 + 40) = a6;
      *(_WORD *)(Pool2 + 8) = ClearBits;
      *(_DWORD *)(Pool2 + 20) = (unsigned __int16)ClearBits;
      do
      {
        v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
        v18 = v17 == -1;
        v19 = v17 + 1;
        *(_DWORD *)(Pool2 + 12) = v19;
      }
      while ( v18 );
      v20 = 0LL;
      v21 = (_DWORD *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 136) )
      {
        do
        {
          if ( !v20 && *(_WORD *)(Pool2 + 8) < *(_WORD *)(*(_QWORD *)v21 + 8LL) )
            v20 = v21;
          v21 = *(_DWORD **)v21;
          if ( v19 == v21[3] )
          {
            do
            {
              v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
              v18 = v22 == -1;
              v19 = v22 + 1;
              *(_DWORD *)(Pool2 + 12) = v19;
            }
            while ( v18 );
            v21 = (_DWORD *)(a1 + 136);
          }
        }
        while ( *(_QWORD *)v21 );
      }
      if ( v20 )
        v21 = v20;
      *(_QWORD *)Pool2 = *(_QWORD *)v21;
      *(_QWORD *)v21 = Pool2;
      RtlSetBits((PRTL_BITMAP)(a1 + 208), ClearBits, v8);
    }
LABEL_32:
    if ( (unsigned int)v13 <= v26 )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&P[v13]);
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 <= v26 );
      v15 = v30;
    }
    if ( Pool2 )
    {
      if ( v15 )
        _InterlockedExchange((volatile __int32 *)(a1 + 204), v12 % 0xFFFF);
      *a7 = *(unsigned int *)(Pool2 + 12);
      break;
    }
    if ( !v15 || !v8 )
      break;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), v8, (unsigned __int16)v25);
  }
  KeLowerIrql(NewIrql);
  ExFreePoolWithTag(P, 0x45506E49u);
  if ( Pool2 )
    return *(unsigned __int16 *)(Pool2 + 8);
  return v7;
}
