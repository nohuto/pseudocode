/*
 * XREFs of std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051C2E4
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D898 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051DA0C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

char *__fastcall std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        char *Src,
        char *a2)
{
  char *v4; // r15
  char *v5; // rdi
  char *v6; // r14
  __int64 v7; // rax
  __int128 v8; // xmm1
  _OWORD *v9; // rbx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rax
  char *v29; // r12
  char *i; // r8
  _OWORD *v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  _OWORD *v39; // rbx
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int64 v42; // rax
  __int128 v44; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v45; // [rsp+30h] [rbp-D8h]
  __int128 v46; // [rsp+40h] [rbp-C8h]
  __int128 v47; // [rsp+50h] [rbp-B8h]
  __int128 v48; // [rsp+60h] [rbp-A8h]
  __int128 v49; // [rsp+70h] [rbp-98h]
  __int128 v50; // [rsp+80h] [rbp-88h]
  __int128 v51; // [rsp+90h] [rbp-78h]
  __int128 v52; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-58h]
  __int64 v54; // [rsp+C0h] [rbp-48h]

  if ( Src != a2 )
  {
    v4 = Src + 168;
    v5 = Src + 168;
    if ( Src + 168 != a2 )
    {
      v6 = Src;
      do
      {
        v7 = *((_QWORD *)v5 + 20);
        v8 = *((_OWORD *)v5 + 1);
        v44 = *(_OWORD *)v5;
        v9 = v5;
        v10 = *((_OWORD *)v5 + 2);
        v45 = v8;
        v11 = *((_OWORD *)v5 + 3);
        v46 = v10;
        v12 = *((_OWORD *)v5 + 4);
        v47 = v11;
        v13 = *((_OWORD *)v5 + 5);
        v48 = v12;
        v14 = *((_OWORD *)v5 + 6);
        v49 = v13;
        v15 = *((_OWORD *)v5 + 7);
        v50 = v14;
        v16 = *((_OWORD *)v5 + 8);
        v51 = v15;
        v17 = *((_OWORD *)v5 + 9);
        v52 = v16;
        v53 = v17;
        v54 = v7;
        if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(&v52, &v44, Src) )
        {
          memmove_0(v4, Src, v5 - Src);
          v19 = v45;
          *(_OWORD *)Src = v44;
          v20 = v46;
          *((_OWORD *)Src + 1) = v19;
          v21 = v47;
          *((_OWORD *)Src + 2) = v20;
          v22 = v48;
          *((_OWORD *)Src + 3) = v21;
          v23 = v49;
          *((_OWORD *)Src + 4) = v22;
          v24 = v50;
          *((_OWORD *)Src + 5) = v23;
          v25 = v51;
          *((_OWORD *)Src + 6) = v24;
          v26 = v52;
          *((_OWORD *)Src + 7) = v25;
          v27 = v53;
          v28 = v54;
          *((_OWORD *)Src + 8) = v26;
          *((_OWORD *)Src + 9) = v27;
          *((_QWORD *)Src + 20) = v28;
        }
        else
        {
          v29 = v6;
          for ( i = v6; (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(v18, &v44, i); i = v29 )
          {
            *v9 = *(_OWORD *)v29;
            v9[1] = *((_OWORD *)v29 + 1);
            v9[2] = *((_OWORD *)v29 + 2);
            v9[3] = *((_OWORD *)v29 + 3);
            v9[4] = *((_OWORD *)v29 + 4);
            v9[5] = *((_OWORD *)v29 + 5);
            v9[6] = *((_OWORD *)v29 + 6);
            v31 = v9 + 8;
            *(v31 - 1) = *((_OWORD *)v29 + 7);
            *v31 = *((_OWORD *)v29 + 8);
            v31[1] = *((_OWORD *)v29 + 9);
            *((_QWORD *)v31 + 4) = *((_QWORD *)v29 + 20);
            v9 = v29;
            v29 -= 168;
          }
          v32 = v45;
          *v9 = v44;
          v33 = v46;
          v9[1] = v32;
          v34 = v47;
          v9[2] = v33;
          v35 = v48;
          v9[3] = v34;
          v36 = v49;
          v9[4] = v35;
          v37 = v50;
          v9[5] = v36;
          v38 = v51;
          v9[6] = v37;
          v39 = v9 + 8;
          v40 = v52;
          *(v39 - 1) = v38;
          v41 = v53;
          v42 = v54;
          *v39 = v40;
          v39[1] = v41;
          *((_QWORD *)v39 + 4) = v42;
        }
        v5 += 168;
        v6 += 168;
      }
      while ( v5 != a2 );
    }
  }
  return a2;
}
