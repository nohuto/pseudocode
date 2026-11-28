/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A11F0
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A17E8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A0E74 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int64 v15; // rcx
  bool v16; // zf
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rax
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int64 v21; // rcx
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  __int64 v24; // rcx
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int64 v27; // rcx
  _QWORD *v28; // r10
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int64 v31; // rcx
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  __int64 v34; // rcx
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  __int64 v37; // rcx
  unsigned __int64 *result; // rax

  v6 = a2 + 40 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  std::_Guess_median_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
    a2,
    v6,
    a3 - 40);
  v7 = v6 + 40;
  while ( a2 < v6 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    if ( *(_QWORD *)(v6 - 8) > v8 || *(_QWORD *)(v6 - 8) < v8 )
      break;
    v6 -= 40LL;
  }
  if ( v7 < a3 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    do
    {
      if ( *(_QWORD *)(v7 + 32) > v9 )
        break;
      if ( *(_QWORD *)(v7 + 32) < v9 )
        break;
      v7 += 40LL;
    }
    while ( v7 < a3 );
  }
  v10 = v7;
  v11 = v6;
  while ( 1 )
  {
    if ( v10 < a3 )
    {
      v12 = *(_QWORD *)(v10 + 32);
      if ( *(_QWORD *)(v6 + 32) > v12 )
        goto LABEL_41;
      if ( *(_QWORD *)(v6 + 32) >= v12 )
      {
        if ( v7 != v10 )
        {
          v13 = *(_OWORD *)v7;
          v14 = *(_OWORD *)(v7 + 16);
          *(_OWORD *)v7 = *(_OWORD *)v10;
          *(_OWORD *)(v7 + 16) = *(_OWORD *)(v10 + 16);
          *(_OWORD *)v10 = v13;
          *(_OWORD *)(v10 + 16) = v14;
          v15 = *(_QWORD *)(v7 + 32);
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v10 + 32);
          *(_QWORD *)(v10 + 32) = v15;
        }
        v7 += 40LL;
        goto LABEL_41;
      }
    }
    v16 = v11 == a2;
    if ( v11 > a2 )
    {
      v17 = v11 - 40;
      do
      {
        v18 = *(_QWORD *)(v6 + 32);
        if ( *(_QWORD *)(v17 + 32) <= v18 )
        {
          if ( *(_QWORD *)(v17 + 32) < v18 )
            break;
          v6 -= 40LL;
          if ( v6 != v17 )
          {
            v19 = *(_OWORD *)v6;
            v20 = *(_OWORD *)(v6 + 16);
            *(_OWORD *)v6 = *(_OWORD *)v17;
            *(_OWORD *)(v6 + 16) = *(_OWORD *)(v17 + 16);
            *(_OWORD *)v17 = v19;
            *(_OWORD *)(v17 + 16) = v20;
            v21 = *(_QWORD *)(v6 + 32);
            *(_QWORD *)(v6 + 32) = *(_QWORD *)(v17 + 32);
            *(_QWORD *)(v17 + 32) = v21;
          }
        }
        v11 -= 40LL;
        v17 -= 40LL;
      }
      while ( a2 < v11 );
      v16 = v11 == a2;
    }
    if ( v16 )
      break;
    v11 -= 40LL;
    if ( v10 == a3 )
    {
      v6 -= 40LL;
      v28 = (_QWORD *)(v6 + 32);
      if ( v11 != v6 )
      {
        v29 = *(_OWORD *)v11;
        v30 = *(_OWORD *)(v11 + 16);
        *(_OWORD *)v11 = *(_OWORD *)v6;
        *(_OWORD *)(v11 + 16) = *(_OWORD *)(v6 + 16);
        *(_OWORD *)v6 = v29;
        *(_OWORD *)(v6 + 16) = v30;
        v31 = *(_QWORD *)(v11 + 32);
        *(_QWORD *)(v11 + 32) = *v28;
        *v28 = v31;
      }
      v7 -= 40LL;
      if ( v6 != v7 )
      {
        v32 = *(_OWORD *)v6;
        v33 = *(_OWORD *)(v6 + 16);
        *(_OWORD *)v6 = *(_OWORD *)v7;
        *(_OWORD *)(v6 + 16) = *(_OWORD *)(v7 + 16);
        *(_OWORD *)v7 = v32;
        *(_OWORD *)(v7 + 16) = v33;
        v34 = *v28;
        *v28 = *(_QWORD *)(v7 + 32);
        *(_QWORD *)(v7 + 32) = v34;
      }
    }
    else
    {
      if ( v10 != v11 )
      {
        v35 = *(_OWORD *)v10;
        v36 = *(_OWORD *)(v10 + 16);
        *(_OWORD *)v10 = *(_OWORD *)v11;
        *(_OWORD *)(v10 + 16) = *(_OWORD *)(v11 + 16);
        *(_OWORD *)v11 = v35;
        *(_OWORD *)(v11 + 16) = v36;
        v37 = *(_QWORD *)(v10 + 32);
        *(_QWORD *)(v10 + 32) = *(_QWORD *)(v11 + 32);
        *(_QWORD *)(v11 + 32) = v37;
      }
LABEL_41:
      v10 += 40LL;
    }
  }
  if ( v10 != a3 )
  {
    if ( v7 != v10 && v6 != v7 )
    {
      v22 = *(_OWORD *)v6;
      v23 = *(_OWORD *)(v6 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)v7 = v22;
      *(_OWORD *)(v7 + 16) = v23;
      v24 = *(_QWORD *)(v6 + 32);
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(v7 + 32);
      *(_QWORD *)(v7 + 32) = v24;
    }
    v7 += 40LL;
    if ( v6 != v10 )
    {
      v25 = *(_OWORD *)v6;
      v26 = *(_OWORD *)(v6 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v10;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)v10 = v25;
      *(_OWORD *)(v10 + 16) = v26;
      v27 = *(_QWORD *)(v6 + 32);
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(v10 + 32);
      *(_QWORD *)(v10 + 32) = v27;
    }
    v6 += 40LL;
    goto LABEL_41;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
