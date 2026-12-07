/*
 * XREFs of KiLeaveCooperativeIdleSearch
 * Callers:
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiLeaveCooperativeIdleSearch(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v4; // r10
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 *v8; // r12
  _QWORD *v9; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int16 v14; // r8
  unsigned __int64 v15; // rax
  unsigned int v16; // r9d
  unsigned __int64 v17; // rcx
  unsigned int j; // edx
  __int64 v19; // rcx
  volatile __int64 *v20; // rcx
  unsigned __int8 v21; // al
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int k; // ecx
  __int64 v27; // rax
  unsigned __int16 i; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  char v33; // r10
  unsigned int v34; // r8d
  __int64 v35; // r11
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // r9
  volatile __int64 *v39; // rcx
  unsigned __int8 v40; // al
  __int64 v41; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int64 *v42; // [rsp+28h] [rbp-8h]

  v4 = a2 + 1064;
  v5 = *a3;
  v6 = *((unsigned __int16 *)a3 + 4) + 1LL;
  v42 = (volatile signed __int64 *)a2;
  v41 = 0LL;
  v8 = &a3[2 * v6];
  v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v41);
  if ( v9 )
  {
    KxWaitForLockOwnerShip((__int64)&v41, v9);
    v4 = a2 + 1064;
  }
  if ( !a4 )
  {
    for ( i = *(unsigned __int8 *)(a2 + 1060); ; ++i )
    {
      if ( i > *(unsigned __int8 *)(a2 + 1061) )
      {
        goto LABEL_11;
      }
      v29 = *(_QWORD *)(a2 + 8LL * i + 24);
      if ( v29 )
      {
        if ( (v29 & 0xFFFFFFFFFFFFFF80uLL) <= (v5 & 0xFFFFFFFFFFFFFF80uLL) && (v29 & 1) == 0 )
        {
          break;
        }
      }
    }
    _m_prefetchw(&v41);
    v31 = v41;
    if ( !v41 )
    {
      if ( (__int64 *)_InterlockedCompareExchange64(v42, 0LL, (signed __int64)&v41) == &v41 )
      {
        return 0;
      }
      v31 = KxWaitForLockChainValid(&v41);
    }
    v41 = 0LL;
    v39 = (volatile __int64 *)(v31 + 8);
    v40 = (unsigned __int8)v42;
    if ( ((v40 ^ (unsigned __int8)_InterlockedExchange64(v39, (__int64)v42)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)v39);
    }
    return 0;
  }
  v13 = *(_QWORD *)(a2 + 8LL * *(unsigned __int8 *)(a1 + 209) + 24);
  if ( (v13 & 1) == 0 )
  {
    v14 = *(unsigned __int8 *)(a2 + 1060);
    v15 = -1LL;
    v16 = -1;
    while ( v14 <= *(unsigned __int8 *)(a2 + 1061) )
    {
      v17 = *(_QWORD *)(a2 + 8LL * v14 + 24);
      if ( v17 > v13 && v17 < v15 )
      {
        v15 = *(_QWORD *)(a2 + 8LL * v14 + 24);
        v16 = v14;
      }
      ++v14;
    }
    if ( v16 == -1 )
    {
      for ( j = 0; j < *((unsigned __int16 *)a3 + 5); ++j )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 16LL * j), ~a3[2 * j + 2]);
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 16LL * j + 8), ~a3[2 * j + 3]);
      }
    }
    else
    {
      v33 = 0;
      v34 = 0;
      v35 = v16;
      v36 = *(_QWORD *)(a2 + 8LL * v16 + 536);
      if ( *((_WORD *)a3 + 5) )
      {
        do
        {
          v37 = a3[2 * v34 + 2];
          if ( v37 )
          {
            v33 = 1;
            _InterlockedOr64((volatile signed __int64 *)(v36 + 16LL * v34 + 16), v37);
          }
          v38 = a3[2 * v34 + 3];
          if ( v38 )
          {
            v33 = 1;
            _InterlockedOr64((volatile signed __int64 *)(v36 + 16LL * v34 + 24), v38);
          }
          ++v34;
        }
        while ( v34 < *((unsigned __int16 *)a3 + 5) );
        if ( v33 )
        {
          *(_QWORD *)(a2 + 8 * v35 + 24) = v15 & 0xFFFFFFFFFFFFFF80uLL | ((_BYTE)v15 + 2) & 0x7E;
        }
      }
    }
  }
LABEL_11:
  if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a1 + 200) )
  {
    for ( k = 0; k < *(unsigned __int16 *)(a2 + 1058); *(_QWORD *)(a2 + 8 * v27 + 1072) = 0LL )
    {
      v27 = k++;
      v27 *= 2LL;
      *(_QWORD *)(a2 + 8 * v27 + 1064) = 0LL;
    }
  }
  *(_QWORD *)(a2 + 8LL * *(unsigned __int8 *)(a1 + 209) + 24) = 0LL;
  *(_QWORD *)(a2 + 8) &= ~*(_QWORD *)(a1 + 200);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a2 + 16) = 128LL;
  }
  _m_prefetchw(&v41);
  v19 = v41;
  if ( v41 )
  {
    goto LABEL_17;
  }
  if ( (__int64 *)_InterlockedCompareExchange64(v42, 0LL, (signed __int64)&v41) != &v41 )
  {
    v19 = KxWaitForLockChainValid(&v41);
LABEL_17:
    v41 = 0LL;
    v20 = (volatile __int64 *)(v19 + 8);
    v21 = (unsigned __int8)v42;
    if ( ((v21 ^ (unsigned __int8)_InterlockedExchange64(v20, (__int64)v42)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)v20);
    }
  }
  LOWORD(v22) = *((_WORD *)a3 + 5);
  v23 = 0;
  if ( (_WORD)v22 )
  {
    do
    {
      v30 = v23++;
      v30 *= 2LL;
      a3[v30 + 2] = 0LL;
      a3[v30 + 3] = 0LL;
      v22 = *((unsigned __int16 *)a3 + 5);
    }
    while ( v23 < v22 );
  }
  v24 = 0;
  if ( (_WORD)v22 )
  {
    do
    {
      v32 = v24++;
      v32 *= 2LL;
      v8[v32] = 0LL;
      v8[v32 + 1] = 0LL;
    }
    while ( v24 < *((unsigned __int16 *)a3 + 5) );
  }
  *a3 = 0LL;
  return 1;
}
