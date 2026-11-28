/*
 * XREFs of IppPruneNeighborSetUnderLock @ 0x140043C94
 * Callers:
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppPruneNeighborSet @ 0x140111A1C (IppPruneNeighborSet.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1400425D8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppNeighborSetNeedsPruning @ 0x140046D2C (IppNeighborSetNeedsPruning.c)
 */

__int64 __fastcall IppPruneNeighborSetUnderLock(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r13
  __int64 v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  __int64 result; // rax
  __int64 v8; // r10
  unsigned int v9; // r11d
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  _QWORD *v12; // r14
  _QWORD *v13; // rax
  bool v14; // zf
  char *v15; // rsi
  LOGICAL ShouldYieldProcessor; // eax
  __int64 *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-58h]
  _QWORD *v20; // [rsp+28h] [rbp-50h]
  unsigned int v24; // [rsp+98h] [rbp+20h]

  v3 = a1 + 312;
  v4 = *(_QWORD *)(a1 + 344);
  v5 = 0;
  v24 = *(_DWORD *)(v4 + 88);
  v6 = a3 != 0 ? 1000 : 10;
  v19 = *(_DWORD *)(v4 + 36) >> 1;
  result = IppNeighborSetNeedsPruning(a1 + 312);
  if ( !(_BYTE)result )
    return result;
  v10 = (_QWORD *)(v4 + 72);
  v11 = *(_QWORD **)(v4 + 72);
  v20 = (_QWORD *)(v4 + 72);
  if ( v11 == (_QWORD *)(v4 + 72) )
  {
    v12 = (_QWORD *)(v4 + 56);
    v11 = *(_QWORD **)(v4 + 56);
    goto LABEL_7;
  }
  if ( (_QWORD *)v11[1] != v10 )
    goto LABEL_28;
  v13 = *(_QWORD **)(v4 + 80);
  if ( (_QWORD *)*v13 != v10 )
    goto LABEL_28;
  *v13 = v11;
  v12 = (_QWORD *)(v4 + 56);
  v11[1] = v13;
  *(_QWORD *)(v4 + 80) = v4 + 72;
  *v10 = v10;
LABEL_7:
  while ( 1 )
  {
    v14 = v11 == v12;
    if ( v11 == v12 )
      break;
    ++v5;
    v15 = (char *)(v11 - 8);
    v11 = (_QWORD *)*v11;
    if ( a3 && v5 == v6 && v24 > v19 )
    {
      ShouldYieldProcessor = KeShouldYieldProcessor();
      v8 = a1;
      v9 = a2;
      v5 &= -(ShouldYieldProcessor != 0);
    }
    if ( *((_QWORD *)v15 + 1) == v8
      && *((_QWORD *)v15 + 12) == 1LL
      && *((char **)v15 + 14) == v15 + 112
      && (*(_DWORD *)(v4 + 88) > *(_DWORD *)(v4 + 92)
       || *(_DWORD *)(v3 + 4) > *(_DWORD *)(v3 + 8) && v9 - *((_DWORD *)v15 + 26) > 0x3C) )
    {
      IppDeleteNeighbor(v15, 1);
      v8 = a1;
    }
    v9 = a2;
    if ( v5 >= v6 )
    {
      v14 = v11 == v12;
      break;
    }
  }
  if ( v14 )
    goto LABEL_24;
  v17 = (__int64 *)v11[1];
  v18 = *v17;
  if ( *(__int64 **)(*v17 + 8) != v17 )
LABEL_28:
    __fastfail(3u);
  *v20 = v18;
  *(_QWORD *)(v4 + 80) = v17;
  *(_QWORD *)(v18 + 8) = v20;
  *v17 = (__int64)v20;
LABEL_24:
  if ( a3 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 22848LL);
    ++IppTimerProtocolTimersProcessed;
  }
  return IppNeighborSetStartOrContinueTimer(v3, v9);
}
