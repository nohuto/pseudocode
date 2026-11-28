/*
 * XREFs of std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D460
 * Callers:
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051C574 (std--_Make_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc4.c)
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D5F8 (std--_Pop_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc48.c)
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051DA0C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rbp
  __int64 i; // r9
  __int64 v11; // rbx
  unsigned __int8 v12; // al
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  _OWORD *v17; // rdx

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; *(_QWORD *)(v13 + 32) = *(_QWORD *)(v14 + 160) )
  {
    v11 = 2 * i;
    v12 = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a1, a1 + 168 * (2 * i + 2), a1 + 168 * (2 * i + 2) - 168);
    v13 = a1 + 168 * v7;
    i = v11 + (v12 ^ 1LL) + 1;
    v7 = i;
    v14 = a1 + 168 * i;
    *(_OWORD *)v13 = *(_OWORD *)v14;
    *(_OWORD *)(v13 + 16) = *(_OWORD *)(v14 + 16);
    *(_OWORD *)(v13 + 32) = *(_OWORD *)(v14 + 32);
    *(_OWORD *)(v13 + 48) = *(_OWORD *)(v14 + 48);
    *(_OWORD *)(v13 + 64) = *(_OWORD *)(v14 + 64);
    *(_OWORD *)(v13 + 80) = *(_OWORD *)(v14 + 80);
    *(_OWORD *)(v13 + 96) = *(_OWORD *)(v14 + 96);
    v13 += 128LL;
    *(_OWORD *)(v13 - 16) = *(_OWORD *)(v14 + 112);
    *(_OWORD *)v13 = *(_OWORD *)(v14 + 128);
    *(_OWORD *)(v13 + 16) = *(_OWORD *)(v14 + 144);
  }
  v15 = i;
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v16 = 168 * a3 + a1 - 168;
    v17 = (_OWORD *)(a1 + 168 * i);
    *v17 = *(_OWORD *)v16;
    v17[1] = *(_OWORD *)(v16 + 16);
    v17[2] = *(_OWORD *)(v16 + 32);
    v17[3] = *(_OWORD *)(v16 + 48);
    v17[4] = *(_OWORD *)(v16 + 64);
    v17[5] = *(_OWORD *)(v16 + 80);
    v17[6] = *(_OWORD *)(v16 + 96);
    v17 += 8;
    *(v17 - 1) = *(_OWORD *)(v16 + 112);
    *v17 = *(_OWORD *)(v16 + 128);
    v17[1] = *(_OWORD *)(v16 + 144);
    *((_QWORD *)v17 + 4) = *(_QWORD *)(v16 + 160);
    v15 = a3 - 1;
  }
  return std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
           a1,
           v15,
           a2,
           a4);
}
