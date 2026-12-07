/*
 * XREFs of std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 */

__int64 __fastcall std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int128 *a2,
        FILETIME *a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 *v8; // rsi
  __int128 *v9; // rbx
  __int64 v10; // rdi
  __int128 v11; // [rsp+20h] [rbp-C8h]
  __int128 v12; // [rsp+20h] [rbp-C8h]
  __int128 v13; // [rsp+20h] [rbp-C8h]
  __int128 v14; // [rsp+30h] [rbp-B8h]
  __int128 v15; // [rsp+30h] [rbp-B8h]
  __int128 v16; // [rsp+30h] [rbp-B8h]
  __int128 v17; // [rsp+40h] [rbp-A8h]
  __int128 v18; // [rsp+40h] [rbp-A8h]
  __int128 v19; // [rsp+40h] [rbp-A8h]
  __int128 v20; // [rsp+50h] [rbp-98h]
  __int128 v21; // [rsp+50h] [rbp-98h]
  __int128 v22; // [rsp+50h] [rbp-98h]
  __int128 v23; // [rsp+60h] [rbp-88h]
  __int128 v24; // [rsp+60h] [rbp-88h]
  __int128 v25; // [rsp+60h] [rbp-88h]
  __int128 v26; // [rsp+70h] [rbp-78h]
  __int128 v27; // [rsp+70h] [rbp-78h]
  __int128 v28; // [rsp+70h] [rbp-78h]
  __int128 v29; // [rsp+80h] [rbp-68h]
  __int128 v30; // [rsp+80h] [rbp-68h]
  __int128 v31; // [rsp+80h] [rbp-68h]
  __int128 v32; // [rsp+90h] [rbp-58h]
  __int128 v33; // [rsp+90h] [rbp-58h]
  __int128 v34; // [rsp+90h] [rbp-58h]
  __int128 v35; // [rsp+A0h] [rbp-48h]
  __int128 v36; // [rsp+A0h] [rbp-48h]
  __int128 v37; // [rsp+A0h] [rbp-48h]
  __int128 v38; // [rsp+B0h] [rbp-38h]
  __int128 v39; // [rsp+B0h] [rbp-38h]
  __int128 v40; // [rsp+B0h] [rbp-38h]
  __int64 v41; // [rsp+C0h] [rbp-28h]
  FILETIME v42; // [rsp+C0h] [rbp-28h]
  __int64 v43; // [rsp+C0h] [rbp-28h]

  if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                          a1,
                          (const FILETIME *)a2,
                          (const FILETIME *)a1) )
  {
    v11 = *a2;
    v14 = a2[1];
    v17 = a2[2];
    v20 = a2[3];
    v23 = a2[4];
    v26 = a2[5];
    v29 = a2[6];
    v32 = a2[7];
    v35 = a2[8];
    v38 = a2[9];
    v41 = *((_QWORD *)a2 + 20);
    *a2 = *(_OWORD *)a1;
    a2[1] = *(_OWORD *)(a1 + 16);
    a2[2] = *(_OWORD *)(a1 + 32);
    a2[3] = *(_OWORD *)(a1 + 48);
    a2[4] = *(_OWORD *)(a1 + 64);
    a2[5] = *(_OWORD *)(a1 + 80);
    a2[6] = *(_OWORD *)(a1 + 96);
    a2[7] = *(_OWORD *)(a1 + 112);
    a2[8] = *(_OWORD *)(a1 + 128);
    a2[9] = *(_OWORD *)(a1 + 144);
    *((_QWORD *)a2 + 20) = *(_QWORD *)(a1 + 160);
    v6 = a1 + 128;
    *(_OWORD *)a1 = v11;
    *(_OWORD *)(a1 + 16) = v14;
    *(_OWORD *)(a1 + 32) = v17;
    *(_OWORD *)(a1 + 48) = v20;
    *(_OWORD *)(a1 + 64) = v23;
    *(_OWORD *)(a1 + 80) = v26;
    *(_OWORD *)(a1 + 96) = v29;
    *(_OWORD *)(a1 + 112) = v32;
    *(_OWORD *)(a1 + 128) = v35;
    *(_OWORD *)(a1 + 144) = v38;
    *(_QWORD *)(a1 + 160) = v41;
  }
  result = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(v6, a3, (const FILETIME *)a2);
  if ( (_BYTE)result )
  {
    v12 = *(_OWORD *)&a3->dwLowDateTime;
    v15 = *(_OWORD *)&a3[2].dwLowDateTime;
    v18 = *(_OWORD *)&a3[4].dwLowDateTime;
    v21 = *(_OWORD *)&a3[6].dwLowDateTime;
    v24 = *(_OWORD *)&a3[8].dwLowDateTime;
    v27 = *(_OWORD *)&a3[10].dwLowDateTime;
    v30 = *(_OWORD *)&a3[12].dwLowDateTime;
    v33 = *(_OWORD *)&a3[14].dwLowDateTime;
    v36 = *(_OWORD *)&a3[16].dwLowDateTime;
    v39 = *(_OWORD *)&a3[18].dwLowDateTime;
    v42 = a3[20];
    *(_OWORD *)&a3->dwLowDateTime = *a2;
    *(_OWORD *)&a3[2].dwLowDateTime = a2[1];
    *(_OWORD *)&a3[4].dwLowDateTime = a2[2];
    *(_OWORD *)&a3[6].dwLowDateTime = a2[3];
    *(_OWORD *)&a3[8].dwLowDateTime = a2[4];
    *(_OWORD *)&a3[10].dwLowDateTime = a2[5];
    *(_OWORD *)&a3[12].dwLowDateTime = a2[6];
    v8 = (__int128 *)&a3[16];
    *(v8 - 1) = a2[7];
    *v8 = a2[8];
    v8[1] = a2[9];
    *((_QWORD *)v8 + 4) = *((_QWORD *)a2 + 20);
    *a2 = v12;
    a2[1] = v15;
    a2[2] = v18;
    a2[3] = v21;
    a2[4] = v24;
    a2[5] = v27;
    a2[6] = v30;
    a2[7] = v33;
    a2[8] = v36;
    a2[9] = v39;
    *((FILETIME *)a2 + 20) = v42;
    result = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
               (__int64)(a2 + 8),
               (const FILETIME *)a2,
               (const FILETIME *)a1);
    if ( (_BYTE)result )
    {
      v13 = *a2;
      v16 = a2[1];
      v19 = a2[2];
      v22 = a2[3];
      v25 = a2[4];
      v28 = a2[5];
      v31 = a2[6];
      v34 = a2[7];
      v37 = a2[8];
      v40 = a2[9];
      v43 = *((_QWORD *)a2 + 20);
      *a2 = *(_OWORD *)a1;
      a2[1] = *(_OWORD *)(a1 + 16);
      a2[2] = *(_OWORD *)(a1 + 32);
      a2[3] = *(_OWORD *)(a1 + 48);
      a2[4] = *(_OWORD *)(a1 + 64);
      a2[5] = *(_OWORD *)(a1 + 80);
      a2[6] = *(_OWORD *)(a1 + 96);
      v9 = a2 + 8;
      *(v9 - 1) = *(_OWORD *)(a1 + 112);
      *v9 = *(_OWORD *)(a1 + 128);
      v9[1] = *(_OWORD *)(a1 + 144);
      *((_QWORD *)v9 + 4) = *(_QWORD *)(a1 + 160);
      *(_OWORD *)a1 = v13;
      *(_OWORD *)(a1 + 16) = v16;
      *(_OWORD *)(a1 + 32) = v19;
      *(_OWORD *)(a1 + 48) = v22;
      *(_OWORD *)(a1 + 64) = v25;
      *(_OWORD *)(a1 + 80) = v28;
      *(_OWORD *)(a1 + 96) = v31;
      v10 = a1 + 128;
      *(_OWORD *)(v10 - 16) = v34;
      result = v43;
      *(_OWORD *)v10 = v37;
      *(_OWORD *)(v10 + 16) = v40;
      *(_QWORD *)(v10 + 32) = v43;
    }
  }
  return result;
}
