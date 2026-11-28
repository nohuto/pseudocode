/*
 * XREFs of std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D760
 * Callers:
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D460 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051DA0C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 */

__int64 __fastcall std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbp
  _OWORD *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rcx
  _OWORD *v11; // rcx
  _OWORD *v12; // rcx
  __int64 result; // rax

  v6 = a2;
  v7 = a1;
  if ( a3 < a2 )
  {
    do
    {
      v8 = (v6 - 1) >> 1;
      v9 = (__int64)v7 + 168 * v8;
      if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a1, v9, a4) )
        break;
      v10 = 168 * v6;
      v6 = (v6 - 1) >> 1;
      v11 = (_OWORD *)((char *)v7 + v10);
      *v11 = *(_OWORD *)v9;
      v11[1] = *(_OWORD *)(v9 + 16);
      v11[2] = *(_OWORD *)(v9 + 32);
      v11[3] = *(_OWORD *)(v9 + 48);
      v11[4] = *(_OWORD *)(v9 + 64);
      v11[5] = *(_OWORD *)(v9 + 80);
      v11[6] = *(_OWORD *)(v9 + 96);
      a1 = v11 + 8;
      *(a1 - 1) = *(_OWORD *)(v9 + 112);
      *a1 = *(_OWORD *)(v9 + 128);
      a1[1] = *(_OWORD *)(v9 + 144);
      *((_QWORD *)a1 + 4) = *(_QWORD *)(v9 + 160);
    }
    while ( a3 < v8 );
  }
  v12 = (_OWORD *)((char *)v7 + 168 * v6);
  *v12 = *(_OWORD *)a4;
  v12[1] = *(_OWORD *)(a4 + 16);
  v12[2] = *(_OWORD *)(a4 + 32);
  v12[3] = *(_OWORD *)(a4 + 48);
  v12[4] = *(_OWORD *)(a4 + 64);
  v12[5] = *(_OWORD *)(a4 + 80);
  v12[6] = *(_OWORD *)(a4 + 96);
  v12 += 8;
  *(v12 - 1) = *(_OWORD *)(a4 + 112);
  *v12 = *(_OWORD *)(a4 + 128);
  v12[1] = *(_OWORD *)(a4 + 144);
  result = *(_QWORD *)(a4 + 160);
  *((_QWORD *)v12 + 4) = result;
  return result;
}
