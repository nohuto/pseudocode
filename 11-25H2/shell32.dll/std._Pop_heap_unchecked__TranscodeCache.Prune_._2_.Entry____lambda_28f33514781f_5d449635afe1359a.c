/*
 * XREFs of std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     __security_check_cookie
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___
 */

__int64 __fastcall std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  _OWORD *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // [rsp+20h] [rbp-D8h]
  _OWORD v16[10]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-28h]

  result = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  if ( result >= 2 )
  {
    v4 = (_OWORD *)(a2 - 168);
    LOBYTE(v15) = a3;
    v5 = *(_QWORD *)(a2 - 168 + 160);
    v6 = a2 - 168 + 128;
    v7 = v4[1];
    v16[0] = *v4;
    v8 = v4[2];
    v16[1] = v7;
    v9 = v4[3];
    v16[2] = v8;
    v10 = v4[4];
    v16[3] = v9;
    v11 = v4[5];
    v16[4] = v10;
    v12 = v4[6];
    v16[5] = v11;
    v13 = v4[8];
    v16[6] = v12;
    v16[7] = v4[7];
    v14 = v4[9];
    v16[8] = v13;
    v16[9] = v14;
    v17 = v5;
    *v4 = *(_OWORD *)a1;
    v4[1] = *(_OWORD *)(a1 + 16);
    v4[2] = *(_OWORD *)(a1 + 32);
    v4[3] = *(_OWORD *)(a1 + 48);
    v4[4] = *(_OWORD *)(a1 + 64);
    v4[5] = *(_OWORD *)(a1 + 80);
    v4[6] = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v6 - 16) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)v6 = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(a1 + 144);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(a1 + 160);
    return std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
             a1,
             0LL,
             0xCF3CF3CF3CF3CF3DuLL * (((__int64)v4 - a1) >> 3),
             (__int64)v16,
             v15);
  }
  return result;
}
