/*
 * XREFs of ?IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x14022A898
 * Callers:
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14022A580 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x140002900 (IoPerfComputeLargeRatio.c)
 */

__int64 __fastcall IoPerfGetAndResetMaxLatency(struct _IO_PERF_COUNTERS_DATA *a1)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  bool v13; // sf
  bool v14; // of
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 result; // rax

  v1 = *((_DWORD *)a1 + 6);
  v3 = 0LL;
  if ( v1 )
  {
    v4 = 0LL;
    v5 = v1;
    do
    {
      v6 = *((_QWORD *)a1 + 1);
      v7 = *(_QWORD *)(v4 + v6);
      if ( v7 <= v3 )
        v7 = v3;
      *(_QWORD *)(v4 + v6) = 0LL;
      v4 += 64LL;
      v3 = v7;
      --v5;
    }
    while ( v5 );
  }
  v8 = IoPerfComputeLargeRatio(v3, 1000000000LL, qword_140098A60);
  v9 = v8;
  v10 = v8;
  if ( *((_QWORD *)a1 + 5) > v8 )
    v10 = *((_QWORD *)a1 + 5);
  v11 = *((_QWORD *)a1 + 7);
  v14 = __OFSUB__(v11, v8);
  v12 = v11 == v8;
  v13 = v11 - v8 < 0;
  *((_QWORD *)a1 + 5) = v10;
  v15 = v8;
  v16 = *((_QWORD *)a1 + 9);
  if ( !(v13 ^ v14 | v12) )
    v15 = v11;
  v17 = v9;
  *((_QWORD *)a1 + 7) = v15;
  if ( v16 > v9 )
    v17 = v16;
  result = v9;
  *((_QWORD *)a1 + 9) = v17;
  return result;
}
