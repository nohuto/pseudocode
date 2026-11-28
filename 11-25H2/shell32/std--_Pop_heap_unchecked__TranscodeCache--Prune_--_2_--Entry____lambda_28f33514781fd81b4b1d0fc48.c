/*
 * XREFs of std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D5F8
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D898 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D460 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 */

__int64 __fastcall std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _OWORD *v3; // r10
  __int64 v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _OWORD v14[10]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-28h]

  result = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  if ( result >= 2 )
  {
    v3 = (_OWORD *)(a2 - 168);
    v4 = *(_QWORD *)(a2 - 168 + 160);
    v5 = a2 - 168 + 128;
    v6 = v3[1];
    v14[0] = *v3;
    v7 = v3[2];
    v14[1] = v6;
    v8 = v3[3];
    v14[2] = v7;
    v9 = v3[4];
    v14[3] = v8;
    v10 = v3[5];
    v14[4] = v9;
    v11 = v3[6];
    v14[5] = v10;
    v12 = v3[8];
    v14[6] = v11;
    v14[7] = v3[7];
    v13 = v3[9];
    v14[8] = v12;
    v14[9] = v13;
    v15 = v4;
    *v3 = *(_OWORD *)a1;
    v3[1] = *(_OWORD *)(a1 + 16);
    v3[2] = *(_OWORD *)(a1 + 32);
    v3[3] = *(_OWORD *)(a1 + 48);
    v3[4] = *(_OWORD *)(a1 + 64);
    v3[5] = *(_OWORD *)(a1 + 80);
    v3[6] = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v5 - 16) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)v5 = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(a1 + 144);
    *(_QWORD *)(v5 + 32) = *(_QWORD *)(a1 + 160);
    return std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
             a1,
             0LL,
             0xCF3CF3CF3CF3CF3DuLL * (((__int64)v3 - a1) >> 3),
             (__int64)v14);
  }
  return result;
}
