/*
 * XREFs of std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18050C21C
 * Callers:
 *     std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18050BD94 (std--_Guess_median_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0.c)
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18050D58C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 */

__int64 __fastcall std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v6; // rcx
  __int64 result; // rax
  __int128 *v8; // rsi
  __int128 *v9; // rbx
  __int128 *v10; // rdi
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
  __int64 v42; // [rsp+C0h] [rbp-28h]
  __int64 v43; // [rsp+C0h] [rbp-28h]

  if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a1, a2, a1) )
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
    *a2 = *a1;
    a2[1] = a1[1];
    a2[2] = a1[2];
    a2[3] = a1[3];
    a2[4] = a1[4];
    a2[5] = a1[5];
    a2[6] = a1[6];
    a2[7] = a1[7];
    a2[8] = a1[8];
    a2[9] = a1[9];
    *((_QWORD *)a2 + 20) = *((_QWORD *)a1 + 20);
    v6 = a1 + 8;
    *a1 = v11;
    a1[1] = v14;
    a1[2] = v17;
    a1[3] = v20;
    a1[4] = v23;
    a1[5] = v26;
    a1[6] = v29;
    a1[7] = v32;
    a1[8] = v35;
    a1[9] = v38;
    *((_QWORD *)a1 + 20) = v41;
  }
  result = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(v6, a3, a2);
  if ( (_BYTE)result )
  {
    v12 = *a3;
    v15 = a3[1];
    v18 = a3[2];
    v21 = a3[3];
    v24 = a3[4];
    v27 = a3[5];
    v30 = a3[6];
    v33 = a3[7];
    v36 = a3[8];
    v39 = a3[9];
    v42 = *((_QWORD *)a3 + 20);
    *a3 = *a2;
    a3[1] = a2[1];
    a3[2] = a2[2];
    a3[3] = a2[3];
    a3[4] = a2[4];
    a3[5] = a2[5];
    a3[6] = a2[6];
    v8 = a3 + 8;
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
    *((_QWORD *)a2 + 20) = v42;
    result = lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(a2 + 8, a2, a1);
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
      *a2 = *a1;
      a2[1] = a1[1];
      a2[2] = a1[2];
      a2[3] = a1[3];
      a2[4] = a1[4];
      a2[5] = a1[5];
      a2[6] = a1[6];
      v9 = a2 + 8;
      *(v9 - 1) = a1[7];
      *v9 = a1[8];
      v9[1] = a1[9];
      *((_QWORD *)v9 + 4) = *((_QWORD *)a1 + 20);
      *a1 = v13;
      a1[1] = v16;
      a1[2] = v19;
      a1[3] = v22;
      a1[4] = v25;
      a1[5] = v28;
      a1[6] = v31;
      v10 = a1 + 8;
      *(v10 - 1) = v34;
      result = v43;
      *v10 = v37;
      v10[1] = v40;
      *((_QWORD *)v10 + 4) = v43;
    }
  }
  return result;
}
