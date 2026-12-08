/*
 * XREFs of std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 *     std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int128 *v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  bool v16; // zf
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rcx
  unsigned __int64 *result; // rax
  __int128 v21; // [rsp+30h] [rbp-89h]
  __int128 v22; // [rsp+30h] [rbp-89h]
  __int128 v23; // [rsp+30h] [rbp-89h]
  __int128 v24; // [rsp+30h] [rbp-89h]
  __int128 v25; // [rsp+30h] [rbp-89h]
  __int128 v26; // [rsp+30h] [rbp-89h]
  __int128 v27; // [rsp+30h] [rbp-89h]
  __int128 v28; // [rsp+40h] [rbp-79h]
  __int128 v29; // [rsp+40h] [rbp-79h]
  __int128 v30; // [rsp+40h] [rbp-79h]
  __int128 v31; // [rsp+40h] [rbp-79h]
  __int128 v32; // [rsp+40h] [rbp-79h]
  __int128 v33; // [rsp+40h] [rbp-79h]
  __int128 v34; // [rsp+40h] [rbp-79h]
  __int128 v35; // [rsp+50h] [rbp-69h]
  __int128 v36; // [rsp+50h] [rbp-69h]
  __int128 v37; // [rsp+50h] [rbp-69h]
  __int128 v38; // [rsp+50h] [rbp-69h]
  __int128 v39; // [rsp+50h] [rbp-69h]
  __int128 v40; // [rsp+50h] [rbp-69h]
  __int128 v41; // [rsp+50h] [rbp-69h]
  __int128 v42; // [rsp+60h] [rbp-59h]
  __int128 v43; // [rsp+60h] [rbp-59h]
  __int128 v44; // [rsp+60h] [rbp-59h]
  __int128 v45; // [rsp+60h] [rbp-59h]
  __int128 v46; // [rsp+60h] [rbp-59h]
  __int128 v47; // [rsp+60h] [rbp-59h]
  __int128 v48; // [rsp+60h] [rbp-59h]
  __int128 v49; // [rsp+70h] [rbp-49h]
  __int128 v50; // [rsp+70h] [rbp-49h]
  __int128 v51; // [rsp+70h] [rbp-49h]
  __int128 v52; // [rsp+70h] [rbp-49h]
  __int128 v53; // [rsp+70h] [rbp-49h]
  __int128 v54; // [rsp+70h] [rbp-49h]
  __int128 v55; // [rsp+70h] [rbp-49h]
  __int128 v56; // [rsp+80h] [rbp-39h]
  __int128 v57; // [rsp+80h] [rbp-39h]
  __int128 v58; // [rsp+80h] [rbp-39h]
  __int128 v59; // [rsp+80h] [rbp-39h]
  __int128 v60; // [rsp+80h] [rbp-39h]
  __int128 v61; // [rsp+80h] [rbp-39h]
  __int128 v62; // [rsp+80h] [rbp-39h]
  __int128 v63; // [rsp+90h] [rbp-29h]
  __int128 v64; // [rsp+90h] [rbp-29h]
  __int128 v65; // [rsp+90h] [rbp-29h]
  __int128 v66; // [rsp+90h] [rbp-29h]
  __int128 v67; // [rsp+90h] [rbp-29h]
  __int128 v68; // [rsp+90h] [rbp-29h]
  __int128 v69; // [rsp+90h] [rbp-29h]
  __int128 v70; // [rsp+A0h] [rbp-19h]
  __int128 v71; // [rsp+A0h] [rbp-19h]
  __int128 v72; // [rsp+A0h] [rbp-19h]
  __int128 v73; // [rsp+A0h] [rbp-19h]
  __int128 v74; // [rsp+A0h] [rbp-19h]
  __int128 v75; // [rsp+A0h] [rbp-19h]
  __int128 v76; // [rsp+A0h] [rbp-19h]
  __int128 v77; // [rsp+B0h] [rbp-9h]
  __int128 v78; // [rsp+B0h] [rbp-9h]
  __int128 v79; // [rsp+B0h] [rbp-9h]
  __int128 v80; // [rsp+B0h] [rbp-9h]
  __int128 v81; // [rsp+B0h] [rbp-9h]
  __int128 v82; // [rsp+B0h] [rbp-9h]
  __int128 v83; // [rsp+B0h] [rbp-9h]
  __int128 v84; // [rsp+C0h] [rbp+7h]
  __int128 v85; // [rsp+C0h] [rbp+7h]
  __int128 v86; // [rsp+C0h] [rbp+7h]
  __int128 v87; // [rsp+C0h] [rbp+7h]
  __int128 v88; // [rsp+C0h] [rbp+7h]
  __int128 v89; // [rsp+C0h] [rbp+7h]
  __int128 v90; // [rsp+C0h] [rbp+7h]
  __int64 v91; // [rsp+D0h] [rbp+17h]
  __int64 v92; // [rsp+D0h] [rbp+17h]
  __int64 v93; // [rsp+D0h] [rbp+17h]
  __int64 v94; // [rsp+D0h] [rbp+17h]
  __int64 v95; // [rsp+D0h] [rbp+17h]
  __int64 v96; // [rsp+D0h] [rbp+17h]
  __int64 v97; // [rsp+D0h] [rbp+17h]

  v5 = a2 + 168 * ((__int64)(0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
    a2,
    (__int128 *)v5,
    (FILETIME *)(a3 - 168));
  v7 = v5 + 168;
  if ( a2 < v5 )
  {
    do
    {
      v8 = v5 - 168;
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v6,
                              (const FILETIME *)(v5 - 168),
                              (const FILETIME *)v5) )
      {
        break;
      }
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v6,
                              (const FILETIME *)v5,
                              (const FILETIME *)(v5 - 168)) )
      {
        break;
      }
      v5 -= 168LL;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v6,
                              (const FILETIME *)v7,
                              (const FILETIME *)v5)
       && !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v6,
                              (const FILETIME *)v5,
                              (const FILETIME *)v7) )
  {
    v7 += 168LL;
  }
  v9 = (__int128 *)v7;
  v10 = v5;
  while ( 1 )
  {
    while ( (unsigned __int64)v9 < a3 )
    {
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v6,
                              (const FILETIME *)v5,
                              (const FILETIME *)v9) )
      {
        goto LABEL_36;
      }
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v6,
                              (const FILETIME *)v9,
                              (const FILETIME *)v5) )
      {
        break;
      }
      v11 = v7 + 168;
      if ( (__int128 *)v7 == v9 )
      {
        v7 += 168LL;
        goto LABEL_36;
      }
      v21 = *(_OWORD *)v7;
      v28 = *(_OWORD *)(v7 + 16);
      v35 = *(_OWORD *)(v7 + 32);
      v42 = *(_OWORD *)(v7 + 48);
      v49 = *(_OWORD *)(v7 + 64);
      v56 = *(_OWORD *)(v7 + 80);
      v63 = *(_OWORD *)(v7 + 96);
      v70 = *(_OWORD *)(v7 + 112);
      v77 = *(_OWORD *)(v7 + 128);
      v84 = *(_OWORD *)(v7 + 144);
      v91 = *(_QWORD *)(v7 + 160);
      v6 = (__int64)(v9 + 8);
      *(_OWORD *)v7 = *v9;
      *(_OWORD *)(v7 + 16) = v9[1];
      *(_OWORD *)(v7 + 32) = v9[2];
      *(_OWORD *)(v7 + 48) = v9[3];
      *(_OWORD *)(v7 + 64) = v9[4];
      *(_OWORD *)(v7 + 80) = v9[5];
      *(_OWORD *)(v7 + 96) = v9[6];
      v12 = v7 + 128;
      *(_OWORD *)(v12 - 16) = v9[7];
      *(_OWORD *)v12 = v9[8];
      *(_OWORD *)(v12 + 16) = v9[9];
      *(_QWORD *)(v12 + 32) = *((_QWORD *)v9 + 20);
      v7 = v11;
      *v9 = v21;
      v9[1] = v28;
      v9[2] = v35;
      v9[3] = v42;
      v9[4] = v49;
      v9[5] = v56;
      v9[6] = v63;
      v13 = v77;
      v9[7] = v70;
      v14 = v84;
      v15 = v91;
LABEL_35:
      *(_OWORD *)v6 = v13;
      *(_OWORD *)(v6 + 16) = v14;
      *(_QWORD *)(v6 + 32) = v15;
LABEL_36:
      v9 = (__int128 *)((char *)v9 + 168);
    }
    v16 = v10 == a2;
    if ( v10 > a2 )
    {
      v17 = v10 - 168;
      do
      {
        if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                 v6,
                                 (const FILETIME *)v17,
                                 (const FILETIME *)v5) )
        {
          if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                  v6,
                                  (const FILETIME *)v5,
                                  (const FILETIME *)v17) )
          {
            break;
          }
          v5 -= 168LL;
          if ( v5 != v17 )
          {
            v22 = *(_OWORD *)v5;
            v29 = *(_OWORD *)(v5 + 16);
            v36 = *(_OWORD *)(v5 + 32);
            v43 = *(_OWORD *)(v5 + 48);
            v50 = *(_OWORD *)(v5 + 64);
            v57 = *(_OWORD *)(v5 + 80);
            v64 = *(_OWORD *)(v5 + 96);
            v71 = *(_OWORD *)(v5 + 112);
            v78 = *(_OWORD *)(v5 + 128);
            v85 = *(_OWORD *)(v5 + 144);
            v92 = *(_QWORD *)(v5 + 160);
            *(_OWORD *)v5 = *(_OWORD *)v17;
            *(_OWORD *)(v5 + 16) = *(_OWORD *)(v17 + 16);
            *(_OWORD *)(v5 + 32) = *(_OWORD *)(v17 + 32);
            *(_OWORD *)(v5 + 48) = *(_OWORD *)(v17 + 48);
            *(_OWORD *)(v5 + 64) = *(_OWORD *)(v17 + 64);
            *(_OWORD *)(v5 + 80) = *(_OWORD *)(v17 + 80);
            *(_OWORD *)(v5 + 96) = *(_OWORD *)(v17 + 96);
            *(_OWORD *)(v5 + 112) = *(_OWORD *)(v17 + 112);
            *(_OWORD *)(v5 + 128) = *(_OWORD *)(v17 + 128);
            *(_OWORD *)(v5 + 144) = *(_OWORD *)(v17 + 144);
            *(_QWORD *)(v5 + 160) = *(_QWORD *)(v17 + 160);
            v6 = v17 + 128;
            *(_OWORD *)v17 = v22;
            *(_OWORD *)(v17 + 16) = v29;
            *(_OWORD *)(v17 + 32) = v36;
            *(_OWORD *)(v17 + 48) = v43;
            *(_OWORD *)(v17 + 64) = v50;
            *(_OWORD *)(v17 + 80) = v57;
            *(_OWORD *)(v17 + 96) = v64;
            *(_OWORD *)(v17 + 112) = v71;
            *(_OWORD *)(v17 + 128) = v78;
            *(_OWORD *)(v17 + 144) = v85;
            *(_QWORD *)(v17 + 160) = v92;
          }
        }
        v10 -= 168LL;
        v17 -= 168LL;
      }
      while ( a2 < v10 );
      v16 = v10 == a2;
    }
    if ( v16 )
    {
      break;
    }
    v10 -= 168LL;
    if ( v9 != (__int128 *)a3 )
    {
      v27 = *v9;
      v34 = v9[1];
      v41 = v9[2];
      v48 = v9[3];
      v55 = v9[4];
      v62 = v9[5];
      v69 = v9[6];
      v76 = v9[7];
      v83 = v9[8];
      v90 = v9[9];
      v97 = *((_QWORD *)v9 + 20);
      *v9 = *(_OWORD *)v10;
      v9[1] = *(_OWORD *)(v10 + 16);
      v9[2] = *(_OWORD *)(v10 + 32);
      v9[3] = *(_OWORD *)(v10 + 48);
      v9[4] = *(_OWORD *)(v10 + 64);
      v9[5] = *(_OWORD *)(v10 + 80);
      v9[6] = *(_OWORD *)(v10 + 96);
      v9[7] = *(_OWORD *)(v10 + 112);
      v9[8] = *(_OWORD *)(v10 + 128);
      v9[9] = *(_OWORD *)(v10 + 144);
      *((_QWORD *)v9 + 20) = *(_QWORD *)(v10 + 160);
      v6 = v10 + 128;
      *(_OWORD *)v10 = v27;
      *(_OWORD *)(v10 + 16) = v34;
      *(_OWORD *)(v10 + 32) = v41;
      *(_OWORD *)(v10 + 48) = v48;
      *(_OWORD *)(v10 + 64) = v55;
      *(_OWORD *)(v10 + 80) = v62;
      *(_OWORD *)(v10 + 96) = v69;
      v13 = v83;
      *(_OWORD *)(v10 + 112) = v76;
      v14 = v90;
      v15 = v97;
      goto LABEL_35;
    }
    v5 -= 168LL;
    if ( v10 != v5 )
    {
      v25 = *(_OWORD *)v10;
      v32 = *(_OWORD *)(v10 + 16);
      v39 = *(_OWORD *)(v10 + 32);
      v46 = *(_OWORD *)(v10 + 48);
      v53 = *(_OWORD *)(v10 + 64);
      v60 = *(_OWORD *)(v10 + 80);
      v67 = *(_OWORD *)(v10 + 96);
      v74 = *(_OWORD *)(v10 + 112);
      v81 = *(_OWORD *)(v10 + 128);
      v88 = *(_OWORD *)(v10 + 144);
      v95 = *(_QWORD *)(v10 + 160);
      *(_OWORD *)v10 = *(_OWORD *)v5;
      *(_OWORD *)(v10 + 16) = *(_OWORD *)(v5 + 16);
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(v5 + 32);
      *(_OWORD *)(v10 + 48) = *(_OWORD *)(v5 + 48);
      *(_OWORD *)(v10 + 64) = *(_OWORD *)(v5 + 64);
      *(_OWORD *)(v10 + 80) = *(_OWORD *)(v5 + 80);
      *(_OWORD *)(v10 + 96) = *(_OWORD *)(v5 + 96);
      *(_OWORD *)(v10 + 112) = *(_OWORD *)(v5 + 112);
      *(_OWORD *)(v10 + 128) = *(_OWORD *)(v5 + 128);
      *(_OWORD *)(v10 + 144) = *(_OWORD *)(v5 + 144);
      *(_QWORD *)(v10 + 160) = *(_QWORD *)(v5 + 160);
      *(_OWORD *)v5 = v25;
      *(_OWORD *)(v5 + 16) = v32;
      *(_OWORD *)(v5 + 32) = v39;
      *(_OWORD *)(v5 + 48) = v46;
      *(_OWORD *)(v5 + 64) = v53;
      *(_OWORD *)(v5 + 80) = v60;
      *(_OWORD *)(v5 + 96) = v67;
      *(_OWORD *)(v5 + 112) = v74;
      *(_OWORD *)(v5 + 128) = v81;
      *(_OWORD *)(v5 + 144) = v88;
      *(_QWORD *)(v5 + 160) = v95;
    }
    v7 -= 168LL;
    v26 = *(_OWORD *)v5;
    v33 = *(_OWORD *)(v5 + 16);
    v40 = *(_OWORD *)(v5 + 32);
    v47 = *(_OWORD *)(v5 + 48);
    v54 = *(_OWORD *)(v5 + 64);
    v61 = *(_OWORD *)(v5 + 80);
    v68 = *(_OWORD *)(v5 + 96);
    v75 = *(_OWORD *)(v5 + 112);
    v82 = *(_OWORD *)(v5 + 128);
    v89 = *(_OWORD *)(v5 + 144);
    v96 = *(_QWORD *)(v5 + 160);
    *(_OWORD *)v5 = *(_OWORD *)v7;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(v7 + 16);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)(v7 + 32);
    *(_OWORD *)(v5 + 48) = *(_OWORD *)(v7 + 48);
    *(_OWORD *)(v5 + 64) = *(_OWORD *)(v7 + 64);
    *(_OWORD *)(v5 + 80) = *(_OWORD *)(v7 + 80);
    *(_OWORD *)(v5 + 96) = *(_OWORD *)(v7 + 96);
    *(_OWORD *)(v5 + 112) = *(_OWORD *)(v7 + 112);
    *(_OWORD *)(v5 + 128) = *(_OWORD *)(v7 + 128);
    *(_OWORD *)(v5 + 144) = *(_OWORD *)(v7 + 144);
    *(_QWORD *)(v5 + 160) = *(_QWORD *)(v7 + 160);
    v6 = v7 + 128;
    *(_OWORD *)v7 = v26;
    *(_OWORD *)(v7 + 16) = v33;
    *(_OWORD *)(v7 + 32) = v40;
    *(_OWORD *)(v7 + 48) = v47;
    *(_OWORD *)(v7 + 64) = v54;
    *(_OWORD *)(v7 + 80) = v61;
    *(_OWORD *)(v7 + 96) = v68;
    *(_OWORD *)(v7 + 112) = v75;
    *(_OWORD *)(v7 + 128) = v82;
    *(_OWORD *)(v7 + 144) = v89;
    *(_QWORD *)(v7 + 160) = v96;
  }
  if ( v9 != (__int128 *)a3 )
  {
    if ( (__int128 *)v7 != v9 )
    {
      v23 = *(_OWORD *)v5;
      v30 = *(_OWORD *)(v5 + 16);
      v37 = *(_OWORD *)(v5 + 32);
      v44 = *(_OWORD *)(v5 + 48);
      v51 = *(_OWORD *)(v5 + 64);
      v58 = *(_OWORD *)(v5 + 80);
      v65 = *(_OWORD *)(v5 + 96);
      v72 = *(_OWORD *)(v5 + 112);
      v79 = *(_OWORD *)(v5 + 128);
      v86 = *(_OWORD *)(v5 + 144);
      v93 = *(_QWORD *)(v5 + 160);
      *(_OWORD *)v5 = *(_OWORD *)v7;
      *(_OWORD *)(v5 + 16) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v5 + 32) = *(_OWORD *)(v7 + 32);
      *(_OWORD *)(v5 + 48) = *(_OWORD *)(v7 + 48);
      *(_OWORD *)(v5 + 64) = *(_OWORD *)(v7 + 64);
      *(_OWORD *)(v5 + 80) = *(_OWORD *)(v7 + 80);
      *(_OWORD *)(v5 + 96) = *(_OWORD *)(v7 + 96);
      *(_OWORD *)(v5 + 112) = *(_OWORD *)(v7 + 112);
      *(_OWORD *)(v5 + 128) = *(_OWORD *)(v7 + 128);
      *(_OWORD *)(v5 + 144) = *(_OWORD *)(v7 + 144);
      *(_QWORD *)(v5 + 160) = *(_QWORD *)(v7 + 160);
      *(_OWORD *)v7 = v23;
      *(_OWORD *)(v7 + 16) = v30;
      *(_OWORD *)(v7 + 32) = v37;
      *(_OWORD *)(v7 + 48) = v44;
      *(_OWORD *)(v7 + 64) = v51;
      *(_OWORD *)(v7 + 80) = v58;
      *(_OWORD *)(v7 + 96) = v65;
      *(_OWORD *)(v7 + 112) = v72;
      *(_OWORD *)(v7 + 128) = v79;
      *(_OWORD *)(v7 + 144) = v86;
      *(_QWORD *)(v7 + 160) = v93;
    }
    v7 += 168LL;
    v24 = *(_OWORD *)v5;
    v31 = *(_OWORD *)(v5 + 16);
    v38 = *(_OWORD *)(v5 + 32);
    v45 = *(_OWORD *)(v5 + 48);
    v52 = *(_OWORD *)(v5 + 64);
    v59 = *(_OWORD *)(v5 + 80);
    v66 = *(_OWORD *)(v5 + 96);
    v73 = *(_OWORD *)(v5 + 112);
    v80 = *(_OWORD *)(v5 + 128);
    v87 = *(_OWORD *)(v5 + 144);
    v94 = *(_QWORD *)(v5 + 160);
    v18 = v5 + 128;
    *(_OWORD *)v5 = *v9;
    *(_OWORD *)(v5 + 16) = v9[1];
    *(_OWORD *)(v5 + 32) = v9[2];
    *(_OWORD *)(v5 + 48) = v9[3];
    *(_OWORD *)(v5 + 64) = v9[4];
    *(_OWORD *)(v5 + 80) = v9[5];
    *(_OWORD *)(v5 + 96) = v9[6];
    v5 += 168LL;
    *(_OWORD *)(v18 - 16) = v9[7];
    *(_OWORD *)v18 = v9[8];
    *(_OWORD *)(v18 + 16) = v9[9];
    *(_QWORD *)(v18 + 32) = *((_QWORD *)v9 + 20);
    v6 = (__int64)(v9 + 8);
    *v9 = v24;
    v9[1] = v31;
    v9[2] = v38;
    v9[3] = v45;
    v9[4] = v52;
    v9[5] = v59;
    v9[6] = v66;
    v13 = v80;
    v9[7] = v73;
    v14 = v87;
    v15 = v94;
    goto LABEL_35;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
