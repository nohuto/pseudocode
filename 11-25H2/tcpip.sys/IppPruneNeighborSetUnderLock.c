/*
 * XREFs of IppPruneNeighborSetUnderLock
 * Callers:
 *     IppInsertNeighbor
 *     IppPruneNeighborSet
 * Callees:
 *     IppDeleteNeighbor
 *     IppNeighborSetNeedsPruning
 *     IppNeighborSetStartOrContinueTimer
 */

void __fastcall IppPruneNeighborSetUnderLock(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r13
  __int64 v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  __int64 v7; // r10
  unsigned int v8; // r11d
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *v11; // r14
  _QWORD *v12; // rax
  bool v13; // zf
  char *v14; // rsi
  LOGICAL ShouldYieldProcessor; // eax
  __int64 *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-58h]
  _QWORD *v19; // [rsp+28h] [rbp-50h]
  unsigned int v23; // [rsp+98h] [rbp+20h]

  v3 = a1 + 312;
  v4 = *(_QWORD *)(a1 + 344);
  v5 = 0;
  v23 = *(_DWORD *)(v4 + 88);
  v6 = a3 != 0 ? 1000 : 10;
  v18 = *(_DWORD *)(v4 + 36) >> 1;
  if ( !IppNeighborSetNeedsPruning(a1 + 312) )
  {
    return;
  }
  v9 = (_QWORD *)(v4 + 72);
  v10 = *(_QWORD **)(v4 + 72);
  v19 = (_QWORD *)(v4 + 72);
  if ( v10 == (_QWORD *)(v4 + 72) )
  {
    v11 = (_QWORD *)(v4 + 56);
    v10 = *(_QWORD **)(v4 + 56);
    goto LABEL_7;
  }
  if ( (_QWORD *)v10[1] != v9 )
  {
    goto LABEL_28;
  }
  v12 = *(_QWORD **)(v4 + 80);
  if ( (_QWORD *)*v12 != v9 )
  {
    goto LABEL_28;
  }
  *v12 = v10;
  v11 = (_QWORD *)(v4 + 56);
  v10[1] = v12;
  *(_QWORD *)(v4 + 80) = v4 + 72;
  *v9 = v9;
LABEL_7:
  while ( 1 )
  {
    v13 = v10 == v11;
    if ( v10 == v11 )
    {
      break;
    }
    ++v5;
    v14 = (char *)(v10 - 8);
    v10 = (_QWORD *)*v10;
    if ( a3 && v5 == v6 && v23 > v18 )
    {
      ShouldYieldProcessor = KeShouldYieldProcessor();
      v7 = a1;
      v8 = a2;
      v5 &= -(ShouldYieldProcessor != 0);
    }
    if ( *((_QWORD *)v14 + 1) == v7
      && *((_QWORD *)v14 + 12) == 1LL
      && *((char **)v14 + 14) == v14 + 112
      && (*(_DWORD *)(v4 + 88) > *(_DWORD *)(v4 + 92)
       || *(_DWORD *)(v3 + 4) > *(_DWORD *)(v3 + 8) && v8 - *((_DWORD *)v14 + 26) > 0x3C) )
    {
      IppDeleteNeighbor(v14, 1);
      v7 = a1;
    }
    v8 = a2;
    if ( v5 >= v6 )
    {
      v13 = v10 == v11;
      break;
    }
  }
  if ( v13 )
  {
    goto LABEL_24;
  }
  v16 = (__int64 *)v10[1];
  v17 = *v16;
  if ( *(__int64 **)(*v16 + 8) != v16 )
  {
LABEL_28:
    __fastfail(3u);
  }
  *v19 = v17;
  *(_QWORD *)(v4 + 80) = v16;
  *(_QWORD *)(v17 + 8) = v19;
  *v16 = (__int64)v19;
LABEL_24:
  if ( a3 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 22848LL);
    ++IppTimerProtocolTimersProcessed;
  }
  IppNeighborSetStartOrContinueTimer((_QWORD *)v3, v8);
}
