/*
 * XREFs of std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     __security_check_cookie
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 *     memmove_0
 */

FILETIME *__fastcall std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        FILETIME *Src,
        FILETIME *a2)
{
  FILETIME *v4; // r15
  FILETIME *v5; // rdi
  FILETIME *v6; // r14
  FILETIME v7; // rax
  __int128 v8; // xmm1
  FILETIME *v9; // rbx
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
  FILETIME v28; // rax
  FILETIME *v29; // r12
  const FILETIME *i; // r8
  FILETIME *v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  FILETIME *v39; // rbx
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  FILETIME v42; // rax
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
  FILETIME v54; // [rsp+C0h] [rbp-48h]

  if ( Src != a2 )
  {
    v4 = Src + 21;
    v5 = Src + 21;
    if ( &Src[21] != a2 )
    {
      v6 = Src;
      do
      {
        v7 = v5[20];
        v8 = *(_OWORD *)&v5[2].dwLowDateTime;
        v44 = *(_OWORD *)&v5->dwLowDateTime;
        v9 = v5;
        v10 = *(_OWORD *)&v5[4].dwLowDateTime;
        v45 = v8;
        v11 = *(_OWORD *)&v5[6].dwLowDateTime;
        v46 = v10;
        v12 = *(_OWORD *)&v5[8].dwLowDateTime;
        v47 = v11;
        v13 = *(_OWORD *)&v5[10].dwLowDateTime;
        v48 = v12;
        v14 = *(_OWORD *)&v5[12].dwLowDateTime;
        v49 = v13;
        v15 = *(_OWORD *)&v5[14].dwLowDateTime;
        v50 = v14;
        v16 = *(_OWORD *)&v5[16].dwLowDateTime;
        v51 = v15;
        v17 = *(_OWORD *)&v5[18].dwLowDateTime;
        v52 = v16;
        v53 = v17;
        v54 = v7;
        if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                (__int64)&v52,
                                (const FILETIME *)&v44,
                                Src) )
        {
          memmove_0(v4, Src, (char *)v5 - (char *)Src);
          v19 = v45;
          *(_OWORD *)&Src->dwLowDateTime = v44;
          v20 = v46;
          *(_OWORD *)&Src[2].dwLowDateTime = v19;
          v21 = v47;
          *(_OWORD *)&Src[4].dwLowDateTime = v20;
          v22 = v48;
          *(_OWORD *)&Src[6].dwLowDateTime = v21;
          v23 = v49;
          *(_OWORD *)&Src[8].dwLowDateTime = v22;
          v24 = v50;
          *(_OWORD *)&Src[10].dwLowDateTime = v23;
          v25 = v51;
          *(_OWORD *)&Src[12].dwLowDateTime = v24;
          v26 = v52;
          *(_OWORD *)&Src[14].dwLowDateTime = v25;
          v27 = v53;
          v28 = v54;
          *(_OWORD *)&Src[16].dwLowDateTime = v26;
          *(_OWORD *)&Src[18].dwLowDateTime = v27;
          Src[20] = v28;
        }
        else
        {
          v29 = v6;
          for ( i = v6;
                (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(v18, (const FILETIME *)&v44, i);
                i = v29 )
          {
            *(_OWORD *)&v9->dwLowDateTime = *(_OWORD *)&v29->dwLowDateTime;
            *(_OWORD *)&v9[2].dwLowDateTime = *(_OWORD *)&v29[2].dwLowDateTime;
            *(_OWORD *)&v9[4].dwLowDateTime = *(_OWORD *)&v29[4].dwLowDateTime;
            *(_OWORD *)&v9[6].dwLowDateTime = *(_OWORD *)&v29[6].dwLowDateTime;
            *(_OWORD *)&v9[8].dwLowDateTime = *(_OWORD *)&v29[8].dwLowDateTime;
            *(_OWORD *)&v9[10].dwLowDateTime = *(_OWORD *)&v29[10].dwLowDateTime;
            *(_OWORD *)&v9[12].dwLowDateTime = *(_OWORD *)&v29[12].dwLowDateTime;
            v31 = v9 + 16;
            *(_OWORD *)&v31[-2].dwLowDateTime = *(_OWORD *)&v29[14].dwLowDateTime;
            *(_OWORD *)&v31->dwLowDateTime = *(_OWORD *)&v29[16].dwLowDateTime;
            *(_OWORD *)&v31[2].dwLowDateTime = *(_OWORD *)&v29[18].dwLowDateTime;
            v31[4] = v29[20];
            v9 = v29;
            v29 -= 21;
          }
          v32 = v45;
          *(_OWORD *)&v9->dwLowDateTime = v44;
          v33 = v46;
          *(_OWORD *)&v9[2].dwLowDateTime = v32;
          v34 = v47;
          *(_OWORD *)&v9[4].dwLowDateTime = v33;
          v35 = v48;
          *(_OWORD *)&v9[6].dwLowDateTime = v34;
          v36 = v49;
          *(_OWORD *)&v9[8].dwLowDateTime = v35;
          v37 = v50;
          *(_OWORD *)&v9[10].dwLowDateTime = v36;
          v38 = v51;
          *(_OWORD *)&v9[12].dwLowDateTime = v37;
          v39 = v9 + 16;
          v40 = v52;
          *(_OWORD *)&v39[-2].dwLowDateTime = v38;
          v41 = v53;
          v42 = v54;
          *(_OWORD *)&v39->dwLowDateTime = v40;
          *(_OWORD *)&v39[2].dwLowDateTime = v41;
          v39[4] = v42;
        }
        v5 += 21;
        v6 += 21;
      }
      while ( v5 != a2 );
    }
  }
  return a2;
}
