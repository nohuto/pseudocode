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
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __int128 *v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  bool v17; // zf
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rcx
  unsigned __int64 *result; // rax
  __int128 v22; // [rsp+30h] [rbp-89h]
  __int128 v23; // [rsp+30h] [rbp-89h]
  __int128 v24; // [rsp+30h] [rbp-89h]
  __int128 v25; // [rsp+30h] [rbp-89h]
  __int128 v26; // [rsp+30h] [rbp-89h]
  __int128 v27; // [rsp+30h] [rbp-89h]
  __int128 v28; // [rsp+30h] [rbp-89h]
  __int128 v29; // [rsp+40h] [rbp-79h]
  __int128 v30; // [rsp+40h] [rbp-79h]
  __int128 v31; // [rsp+40h] [rbp-79h]
  __int128 v32; // [rsp+40h] [rbp-79h]
  __int128 v33; // [rsp+40h] [rbp-79h]
  __int128 v34; // [rsp+40h] [rbp-79h]
  __int128 v35; // [rsp+40h] [rbp-79h]
  __int128 v36; // [rsp+50h] [rbp-69h]
  __int128 v37; // [rsp+50h] [rbp-69h]
  __int128 v38; // [rsp+50h] [rbp-69h]
  __int128 v39; // [rsp+50h] [rbp-69h]
  __int128 v40; // [rsp+50h] [rbp-69h]
  __int128 v41; // [rsp+50h] [rbp-69h]
  __int128 v42; // [rsp+50h] [rbp-69h]
  __int128 v43; // [rsp+60h] [rbp-59h]
  __int128 v44; // [rsp+60h] [rbp-59h]
  __int128 v45; // [rsp+60h] [rbp-59h]
  __int128 v46; // [rsp+60h] [rbp-59h]
  __int128 v47; // [rsp+60h] [rbp-59h]
  __int128 v48; // [rsp+60h] [rbp-59h]
  __int128 v49; // [rsp+60h] [rbp-59h]
  __int128 v50; // [rsp+70h] [rbp-49h]
  __int128 v51; // [rsp+70h] [rbp-49h]
  __int128 v52; // [rsp+70h] [rbp-49h]
  __int128 v53; // [rsp+70h] [rbp-49h]
  __int128 v54; // [rsp+70h] [rbp-49h]
  __int128 v55; // [rsp+70h] [rbp-49h]
  __int128 v56; // [rsp+70h] [rbp-49h]
  __int128 v57; // [rsp+80h] [rbp-39h]
  __int128 v58; // [rsp+80h] [rbp-39h]
  __int128 v59; // [rsp+80h] [rbp-39h]
  __int128 v60; // [rsp+80h] [rbp-39h]
  __int128 v61; // [rsp+80h] [rbp-39h]
  __int128 v62; // [rsp+80h] [rbp-39h]
  __int128 v63; // [rsp+80h] [rbp-39h]
  __int128 v64; // [rsp+90h] [rbp-29h]
  __int128 v65; // [rsp+90h] [rbp-29h]
  __int128 v66; // [rsp+90h] [rbp-29h]
  __int128 v67; // [rsp+90h] [rbp-29h]
  __int128 v68; // [rsp+90h] [rbp-29h]
  __int128 v69; // [rsp+90h] [rbp-29h]
  __int128 v70; // [rsp+90h] [rbp-29h]
  __int128 v71; // [rsp+A0h] [rbp-19h]
  __int128 v72; // [rsp+A0h] [rbp-19h]
  __int128 v73; // [rsp+A0h] [rbp-19h]
  __int128 v74; // [rsp+A0h] [rbp-19h]
  __int128 v75; // [rsp+A0h] [rbp-19h]
  __int128 v76; // [rsp+A0h] [rbp-19h]
  __int128 v77; // [rsp+A0h] [rbp-19h]
  __int128 v78; // [rsp+B0h] [rbp-9h]
  __int128 v79; // [rsp+B0h] [rbp-9h]
  __int128 v80; // [rsp+B0h] [rbp-9h]
  __int128 v81; // [rsp+B0h] [rbp-9h]
  __int128 v82; // [rsp+B0h] [rbp-9h]
  __int128 v83; // [rsp+B0h] [rbp-9h]
  __int128 v84; // [rsp+B0h] [rbp-9h]
  __int128 v85; // [rsp+C0h] [rbp+7h]
  __int128 v86; // [rsp+C0h] [rbp+7h]
  __int128 v87; // [rsp+C0h] [rbp+7h]
  __int128 v88; // [rsp+C0h] [rbp+7h]
  __int128 v89; // [rsp+C0h] [rbp+7h]
  __int128 v90; // [rsp+C0h] [rbp+7h]
  __int128 v91; // [rsp+C0h] [rbp+7h]
  __int64 v92; // [rsp+D0h] [rbp+17h]
  __int64 v93; // [rsp+D0h] [rbp+17h]
  __int64 v94; // [rsp+D0h] [rbp+17h]
  __int64 v95; // [rsp+D0h] [rbp+17h]
  __int64 v96; // [rsp+D0h] [rbp+17h]
  __int64 v97; // [rsp+D0h] [rbp+17h]
  __int64 v98; // [rsp+D0h] [rbp+17h]

  v6 = a2 + 168 * ((__int64)(0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
    a2,
    (__int128 *)v6,
    (FILETIME *)(a3 - 168),
    a4);
  v8 = v6 + 168;
  if ( a2 < v6 )
  {
    do
    {
      v9 = v6 - 168;
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v7,
                              (const FILETIME *)(v6 - 168),
                              (const FILETIME *)v6) )
      {
        break;
      }
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v7,
                              (const FILETIME *)v6,
                              (const FILETIME *)(v6 - 168)) )
      {
        break;
      }
      v6 -= 168LL;
    }
    while ( a2 < v9 );
  }
  while ( v8 < a3
       && !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v7,
                              (const FILETIME *)v8,
                              (const FILETIME *)v6)
       && !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v7,
                              (const FILETIME *)v6,
                              (const FILETIME *)v8) )
  {
    v8 += 168LL;
  }
  v10 = (__int128 *)v8;
  v11 = v6;
  while ( 1 )
  {
    while ( (unsigned __int64)v10 < a3 )
    {
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v7,
                              (const FILETIME *)v6,
                              (const FILETIME *)v10) )
      {
        goto LABEL_36;
      }
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              v7,
                              (const FILETIME *)v10,
                              (const FILETIME *)v6) )
      {
        break;
      }
      v12 = v8 + 168;
      if ( (__int128 *)v8 == v10 )
      {
        v8 += 168LL;
        goto LABEL_36;
      }
      v22 = *(_OWORD *)v8;
      v29 = *(_OWORD *)(v8 + 16);
      v36 = *(_OWORD *)(v8 + 32);
      v43 = *(_OWORD *)(v8 + 48);
      v50 = *(_OWORD *)(v8 + 64);
      v57 = *(_OWORD *)(v8 + 80);
      v64 = *(_OWORD *)(v8 + 96);
      v71 = *(_OWORD *)(v8 + 112);
      v78 = *(_OWORD *)(v8 + 128);
      v85 = *(_OWORD *)(v8 + 144);
      v92 = *(_QWORD *)(v8 + 160);
      v7 = (__int64)(v10 + 8);
      *(_OWORD *)v8 = *v10;
      *(_OWORD *)(v8 + 16) = v10[1];
      *(_OWORD *)(v8 + 32) = v10[2];
      *(_OWORD *)(v8 + 48) = v10[3];
      *(_OWORD *)(v8 + 64) = v10[4];
      *(_OWORD *)(v8 + 80) = v10[5];
      *(_OWORD *)(v8 + 96) = v10[6];
      v13 = v8 + 128;
      *(_OWORD *)(v13 - 16) = v10[7];
      *(_OWORD *)v13 = v10[8];
      *(_OWORD *)(v13 + 16) = v10[9];
      *(_QWORD *)(v13 + 32) = *((_QWORD *)v10 + 20);
      v8 = v12;
      *v10 = v22;
      v10[1] = v29;
      v10[2] = v36;
      v10[3] = v43;
      v10[4] = v50;
      v10[5] = v57;
      v10[6] = v64;
      v14 = v78;
      v10[7] = v71;
      v15 = v85;
      v16 = v92;
LABEL_35:
      *(_OWORD *)v7 = v14;
      *(_OWORD *)(v7 + 16) = v15;
      *(_QWORD *)(v7 + 32) = v16;
LABEL_36:
      v10 = (__int128 *)((char *)v10 + 168);
    }
    v17 = v11 == a2;
    if ( v11 > a2 )
    {
      v18 = v11 - 168;
      do
      {
        if ( !(unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                 v7,
                                 (const FILETIME *)v18,
                                 (const FILETIME *)v6) )
        {
          if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                  v7,
                                  (const FILETIME *)v6,
                                  (const FILETIME *)v18) )
          {
            break;
          }
          v6 -= 168LL;
          if ( v6 != v18 )
          {
            v23 = *(_OWORD *)v6;
            v30 = *(_OWORD *)(v6 + 16);
            v37 = *(_OWORD *)(v6 + 32);
            v44 = *(_OWORD *)(v6 + 48);
            v51 = *(_OWORD *)(v6 + 64);
            v58 = *(_OWORD *)(v6 + 80);
            v65 = *(_OWORD *)(v6 + 96);
            v72 = *(_OWORD *)(v6 + 112);
            v79 = *(_OWORD *)(v6 + 128);
            v86 = *(_OWORD *)(v6 + 144);
            v93 = *(_QWORD *)(v6 + 160);
            *(_OWORD *)v6 = *(_OWORD *)v18;
            *(_OWORD *)(v6 + 16) = *(_OWORD *)(v18 + 16);
            *(_OWORD *)(v6 + 32) = *(_OWORD *)(v18 + 32);
            *(_OWORD *)(v6 + 48) = *(_OWORD *)(v18 + 48);
            *(_OWORD *)(v6 + 64) = *(_OWORD *)(v18 + 64);
            *(_OWORD *)(v6 + 80) = *(_OWORD *)(v18 + 80);
            *(_OWORD *)(v6 + 96) = *(_OWORD *)(v18 + 96);
            *(_OWORD *)(v6 + 112) = *(_OWORD *)(v18 + 112);
            *(_OWORD *)(v6 + 128) = *(_OWORD *)(v18 + 128);
            *(_OWORD *)(v6 + 144) = *(_OWORD *)(v18 + 144);
            *(_QWORD *)(v6 + 160) = *(_QWORD *)(v18 + 160);
            v7 = v18 + 128;
            *(_OWORD *)v18 = v23;
            *(_OWORD *)(v18 + 16) = v30;
            *(_OWORD *)(v18 + 32) = v37;
            *(_OWORD *)(v18 + 48) = v44;
            *(_OWORD *)(v18 + 64) = v51;
            *(_OWORD *)(v18 + 80) = v58;
            *(_OWORD *)(v18 + 96) = v65;
            *(_OWORD *)(v18 + 112) = v72;
            *(_OWORD *)(v18 + 128) = v79;
            *(_OWORD *)(v18 + 144) = v86;
            *(_QWORD *)(v18 + 160) = v93;
          }
        }
        v11 -= 168LL;
        v18 -= 168LL;
      }
      while ( a2 < v11 );
      v17 = v11 == a2;
    }
    if ( v17 )
    {
      break;
    }
    v11 -= 168LL;
    if ( v10 != (__int128 *)a3 )
    {
      v28 = *v10;
      v35 = v10[1];
      v42 = v10[2];
      v49 = v10[3];
      v56 = v10[4];
      v63 = v10[5];
      v70 = v10[6];
      v77 = v10[7];
      v84 = v10[8];
      v91 = v10[9];
      v98 = *((_QWORD *)v10 + 20);
      *v10 = *(_OWORD *)v11;
      v10[1] = *(_OWORD *)(v11 + 16);
      v10[2] = *(_OWORD *)(v11 + 32);
      v10[3] = *(_OWORD *)(v11 + 48);
      v10[4] = *(_OWORD *)(v11 + 64);
      v10[5] = *(_OWORD *)(v11 + 80);
      v10[6] = *(_OWORD *)(v11 + 96);
      v10[7] = *(_OWORD *)(v11 + 112);
      v10[8] = *(_OWORD *)(v11 + 128);
      v10[9] = *(_OWORD *)(v11 + 144);
      *((_QWORD *)v10 + 20) = *(_QWORD *)(v11 + 160);
      v7 = v11 + 128;
      *(_OWORD *)v11 = v28;
      *(_OWORD *)(v11 + 16) = v35;
      *(_OWORD *)(v11 + 32) = v42;
      *(_OWORD *)(v11 + 48) = v49;
      *(_OWORD *)(v11 + 64) = v56;
      *(_OWORD *)(v11 + 80) = v63;
      *(_OWORD *)(v11 + 96) = v70;
      v14 = v84;
      *(_OWORD *)(v11 + 112) = v77;
      v15 = v91;
      v16 = v98;
      goto LABEL_35;
    }
    v6 -= 168LL;
    if ( v11 != v6 )
    {
      v26 = *(_OWORD *)v11;
      v33 = *(_OWORD *)(v11 + 16);
      v40 = *(_OWORD *)(v11 + 32);
      v47 = *(_OWORD *)(v11 + 48);
      v54 = *(_OWORD *)(v11 + 64);
      v61 = *(_OWORD *)(v11 + 80);
      v68 = *(_OWORD *)(v11 + 96);
      v75 = *(_OWORD *)(v11 + 112);
      v82 = *(_OWORD *)(v11 + 128);
      v89 = *(_OWORD *)(v11 + 144);
      v96 = *(_QWORD *)(v11 + 160);
      *(_OWORD *)v11 = *(_OWORD *)v6;
      *(_OWORD *)(v11 + 16) = *(_OWORD *)(v6 + 16);
      *(_OWORD *)(v11 + 32) = *(_OWORD *)(v6 + 32);
      *(_OWORD *)(v11 + 48) = *(_OWORD *)(v6 + 48);
      *(_OWORD *)(v11 + 64) = *(_OWORD *)(v6 + 64);
      *(_OWORD *)(v11 + 80) = *(_OWORD *)(v6 + 80);
      *(_OWORD *)(v11 + 96) = *(_OWORD *)(v6 + 96);
      *(_OWORD *)(v11 + 112) = *(_OWORD *)(v6 + 112);
      *(_OWORD *)(v11 + 128) = *(_OWORD *)(v6 + 128);
      *(_OWORD *)(v11 + 144) = *(_OWORD *)(v6 + 144);
      *(_QWORD *)(v11 + 160) = *(_QWORD *)(v6 + 160);
      *(_OWORD *)v6 = v26;
      *(_OWORD *)(v6 + 16) = v33;
      *(_OWORD *)(v6 + 32) = v40;
      *(_OWORD *)(v6 + 48) = v47;
      *(_OWORD *)(v6 + 64) = v54;
      *(_OWORD *)(v6 + 80) = v61;
      *(_OWORD *)(v6 + 96) = v68;
      *(_OWORD *)(v6 + 112) = v75;
      *(_OWORD *)(v6 + 128) = v82;
      *(_OWORD *)(v6 + 144) = v89;
      *(_QWORD *)(v6 + 160) = v96;
    }
    v8 -= 168LL;
    v27 = *(_OWORD *)v6;
    v34 = *(_OWORD *)(v6 + 16);
    v41 = *(_OWORD *)(v6 + 32);
    v48 = *(_OWORD *)(v6 + 48);
    v55 = *(_OWORD *)(v6 + 64);
    v62 = *(_OWORD *)(v6 + 80);
    v69 = *(_OWORD *)(v6 + 96);
    v76 = *(_OWORD *)(v6 + 112);
    v83 = *(_OWORD *)(v6 + 128);
    v90 = *(_OWORD *)(v6 + 144);
    v97 = *(_QWORD *)(v6 + 160);
    *(_OWORD *)v6 = *(_OWORD *)v8;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v6 + 32) = *(_OWORD *)(v8 + 32);
    *(_OWORD *)(v6 + 48) = *(_OWORD *)(v8 + 48);
    *(_OWORD *)(v6 + 64) = *(_OWORD *)(v8 + 64);
    *(_OWORD *)(v6 + 80) = *(_OWORD *)(v8 + 80);
    *(_OWORD *)(v6 + 96) = *(_OWORD *)(v8 + 96);
    *(_OWORD *)(v6 + 112) = *(_OWORD *)(v8 + 112);
    *(_OWORD *)(v6 + 128) = *(_OWORD *)(v8 + 128);
    *(_OWORD *)(v6 + 144) = *(_OWORD *)(v8 + 144);
    *(_QWORD *)(v6 + 160) = *(_QWORD *)(v8 + 160);
    v7 = v8 + 128;
    *(_OWORD *)v8 = v27;
    *(_OWORD *)(v8 + 16) = v34;
    *(_OWORD *)(v8 + 32) = v41;
    *(_OWORD *)(v8 + 48) = v48;
    *(_OWORD *)(v8 + 64) = v55;
    *(_OWORD *)(v8 + 80) = v62;
    *(_OWORD *)(v8 + 96) = v69;
    *(_OWORD *)(v8 + 112) = v76;
    *(_OWORD *)(v8 + 128) = v83;
    *(_OWORD *)(v8 + 144) = v90;
    *(_QWORD *)(v8 + 160) = v97;
  }
  if ( v10 != (__int128 *)a3 )
  {
    if ( (__int128 *)v8 != v10 )
    {
      v24 = *(_OWORD *)v6;
      v31 = *(_OWORD *)(v6 + 16);
      v38 = *(_OWORD *)(v6 + 32);
      v45 = *(_OWORD *)(v6 + 48);
      v52 = *(_OWORD *)(v6 + 64);
      v59 = *(_OWORD *)(v6 + 80);
      v66 = *(_OWORD *)(v6 + 96);
      v73 = *(_OWORD *)(v6 + 112);
      v80 = *(_OWORD *)(v6 + 128);
      v87 = *(_OWORD *)(v6 + 144);
      v94 = *(_QWORD *)(v6 + 160);
      *(_OWORD *)v6 = *(_OWORD *)v8;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v8 + 16);
      *(_OWORD *)(v6 + 32) = *(_OWORD *)(v8 + 32);
      *(_OWORD *)(v6 + 48) = *(_OWORD *)(v8 + 48);
      *(_OWORD *)(v6 + 64) = *(_OWORD *)(v8 + 64);
      *(_OWORD *)(v6 + 80) = *(_OWORD *)(v8 + 80);
      *(_OWORD *)(v6 + 96) = *(_OWORD *)(v8 + 96);
      *(_OWORD *)(v6 + 112) = *(_OWORD *)(v8 + 112);
      *(_OWORD *)(v6 + 128) = *(_OWORD *)(v8 + 128);
      *(_OWORD *)(v6 + 144) = *(_OWORD *)(v8 + 144);
      *(_QWORD *)(v6 + 160) = *(_QWORD *)(v8 + 160);
      *(_OWORD *)v8 = v24;
      *(_OWORD *)(v8 + 16) = v31;
      *(_OWORD *)(v8 + 32) = v38;
      *(_OWORD *)(v8 + 48) = v45;
      *(_OWORD *)(v8 + 64) = v52;
      *(_OWORD *)(v8 + 80) = v59;
      *(_OWORD *)(v8 + 96) = v66;
      *(_OWORD *)(v8 + 112) = v73;
      *(_OWORD *)(v8 + 128) = v80;
      *(_OWORD *)(v8 + 144) = v87;
      *(_QWORD *)(v8 + 160) = v94;
    }
    v8 += 168LL;
    v25 = *(_OWORD *)v6;
    v32 = *(_OWORD *)(v6 + 16);
    v39 = *(_OWORD *)(v6 + 32);
    v46 = *(_OWORD *)(v6 + 48);
    v53 = *(_OWORD *)(v6 + 64);
    v60 = *(_OWORD *)(v6 + 80);
    v67 = *(_OWORD *)(v6 + 96);
    v74 = *(_OWORD *)(v6 + 112);
    v81 = *(_OWORD *)(v6 + 128);
    v88 = *(_OWORD *)(v6 + 144);
    v95 = *(_QWORD *)(v6 + 160);
    v19 = v6 + 128;
    *(_OWORD *)v6 = *v10;
    *(_OWORD *)(v6 + 16) = v10[1];
    *(_OWORD *)(v6 + 32) = v10[2];
    *(_OWORD *)(v6 + 48) = v10[3];
    *(_OWORD *)(v6 + 64) = v10[4];
    *(_OWORD *)(v6 + 80) = v10[5];
    *(_OWORD *)(v6 + 96) = v10[6];
    v6 += 168LL;
    *(_OWORD *)(v19 - 16) = v10[7];
    *(_OWORD *)v19 = v10[8];
    *(_OWORD *)(v19 + 16) = v10[9];
    *(_QWORD *)(v19 + 32) = *((_QWORD *)v10 + 20);
    v7 = (__int64)(v10 + 8);
    *v10 = v25;
    v10[1] = v32;
    v10[2] = v39;
    v10[3] = v46;
    v10[4] = v53;
    v10[5] = v60;
    v10[6] = v67;
    v14 = v81;
    v10[7] = v74;
    v15 = v88;
    v16 = v95;
    goto LABEL_35;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
