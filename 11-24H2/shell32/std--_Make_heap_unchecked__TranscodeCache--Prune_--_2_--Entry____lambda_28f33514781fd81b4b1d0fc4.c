/*
 * XREFs of std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18050C0F4
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18050D418 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18050CFE0 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 */

__int64 __fastcall std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int v19; // [rsp+20h] [rbp-E8h]
  _OWORD v20[10]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-38h]

  result = 0xCF3CF3CF3CF3CF3DuLL;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a2 - a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = a1 + 168 * v7;
    do
    {
      LOBYTE(v19) = a3;
      v8 -= 168LL;
      --v7;
      v9 = *(_QWORD *)(v8 + 160);
      v10 = *(_OWORD *)(v8 + 16);
      v20[0] = *(_OWORD *)v8;
      v11 = *(_OWORD *)(v8 + 32);
      v20[1] = v10;
      v12 = *(_OWORD *)(v8 + 48);
      v20[2] = v11;
      v13 = *(_OWORD *)(v8 + 64);
      v20[3] = v12;
      v14 = *(_OWORD *)(v8 + 80);
      v20[4] = v13;
      v15 = *(_OWORD *)(v8 + 96);
      v20[5] = v14;
      v16 = *(_OWORD *)(v8 + 112);
      v20[6] = v15;
      v17 = *(_OWORD *)(v8 + 128);
      v20[7] = v16;
      v18 = *(_OWORD *)(v8 + 144);
      v20[8] = v17;
      v20[9] = v18;
      v21 = v9;
      result = std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___(
                 a1,
                 v7,
                 v6,
                 v20,
                 v19);
    }
    while ( v7 > 0 );
  }
  return result;
}
