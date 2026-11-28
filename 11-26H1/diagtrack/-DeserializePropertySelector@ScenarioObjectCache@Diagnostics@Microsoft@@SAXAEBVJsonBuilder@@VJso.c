/*
 * XREFs of ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800A1180
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009F6B0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A0780 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A19D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBCA0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18015F0C0 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Reallocate@$0A@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802CB468 (--$_Reallocate@$0A@@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagn.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r8
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r9
  int v10; // esi
  unsigned int i; // r8d
  unsigned int *v12; // r9
  __int64 v13; // r10
  const wchar_t *v14; // rdx
  char v15; // al
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int *j; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int *k; // rax
  __int64 v23; // rax
  __int64 v24; // r10
  __int64 v25; // r9
  unsigned int *m; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 result; // rax
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r14
  unsigned int *n; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r13
  unsigned int *ii; // rax
  _QWORD *v44; // r15
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // r15
  unsigned __int64 v50; // rdi
  __int64 v51; // r8
  int v52; // r12d
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // r8
  char v55; // al
  unsigned int *jj; // rax
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // r9
  wil::details::in1diag3 *v60; // r10
  unsigned __int64 v61; // [rsp+28h] [rbp-39h] BYREF
  __int64 v62; // [rsp+30h] [rbp-31h]
  _QWORD *v63; // [rsp+38h] [rbp-29h]
  _BYTE v64[32]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v65; // [rsp+60h] [rbp-1h]
  _OWORD v66[2]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v63 = a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  v6 = 0;
  v7 = *((_DWORD *)a1 + 2);
  if ( !v7 )
    goto LABEL_16;
  v8 = *a1;
  if ( *(_BYTE *)(v8 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_16;
  v9 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v8 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  v10 = *(_DWORD *)(v8 + 4 * v5 + 8);
  if ( (_DWORD)v9 == v10 )
    goto LABEL_16;
  for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *v12 )
  {
    v12 = (unsigned int *)(v8 + 4LL * i);
    if ( *((_BYTE *)v12 + 7) != 0xFD && (v12[1] & 0xFFFFFF) == 2 )
      break;
LABEL_13:
    if ( i == v10 )
      goto LABEL_16;
  }
  v13 = 2LL;
  v14 = L"ps";
  while ( v13 )
  {
    if ( *(const wchar_t *)((char *)v14 + (char *)v12 - (char *)L"ps" + 12) != *v14 )
      goto LABEL_13;
    --v13;
    ++v14;
  }
  v6 = i;
  if ( i )
    v15 = 0;
  else
LABEL_16:
    v15 = 1;
  if ( v15 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v61);
  v16 = v6;
  v62 = v6;
  v17 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * v6 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v61);
  v18 = 0LL;
  if ( v7 )
  {
    v18 = *(unsigned int *)(v17 + 4LL * *(unsigned int *)(v17 + 4LL * v6 + 8));
    for ( j = (unsigned int *)(v17 + 4 * v18); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v17 + 4 * v20) )
    {
      v20 = *j;
      v18 = (unsigned int)v20;
    }
    v21 = *(unsigned int *)(v17 + 4LL * (v6 + ((2 * (*(_DWORD *)(v17 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
    for ( k = (unsigned int *)(v17 + 4 * v21); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v17 + 4 * v23) )
    {
      v23 = *k;
      LODWORD(v21) = v23;
    }
  }
  else
  {
    LODWORD(v21) = 0;
  }
  v24 = 0LL;
  v25 = (unsigned int)v21;
  while ( (_DWORD)v21 != (_DWORD)v18 )
  {
    ++v24;
    v25 = *(unsigned int *)(v17 + 4LL * (unsigned int)v25);
    for ( m = (unsigned int *)(v17 + 4 * v25); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(v17 + 4 * v27) )
    {
      v27 = *m;
      v25 = (unsigned int)v27;
    }
    LODWORD(v21) = v25;
  }
  v28 = v24 - 0x3333333333333333LL * ((__int64)(a3[1] - *a3) >> 3);
  v61 = v28;
  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3[2] - *a3) >> 3);
  if ( v28 > result )
  {
    if ( v28 > 0x666666666666666LL )
      std::vector<wil::FailureInfo>::_Xlength(v28);
    result = ((__int64 (__fastcall *)(_QWORD *, unsigned __int64 *, __int64, __int64))std::vector<Microsoft::Diagnostics::PropertyKey>::_Reallocate<0>)(
               a3,
               &v61,
               v18,
               v25);
    v16 = v62;
  }
  LODWORD(v30) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v31 = *a1;
    if ( *(_BYTE *)(*a1 + 4 * v16 + 7) >= 0xFEu )
    {
      v30 = *(unsigned int *)(v31 + 4LL * (v6 + ((2 * (*(_DWORD *)(v31 + 4 * v16 + 4) & 0xFFFFFFu) + 15) >> 2)));
      for ( result = v31 + 4 * v30; *(_BYTE *)(result + 7) == 0xFD; result = v31 + 4 * v32 )
      {
        v32 = *(unsigned int *)result;
        LODWORD(v30) = v32;
      }
    }
  }
  while ( 1 )
  {
    LODWORD(v33) = 0;
    if ( *((_DWORD *)a1 + 2) )
    {
      v34 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v16 + 7) >= 0xFEu )
      {
        v33 = *(unsigned int *)(v34 + 4LL * *(unsigned int *)(v34 + 4 * v16 + 8));
        for ( result = v34 + 4 * v33; *(_BYTE *)(result + 7) == 0xFD; result = v34 + 4 * v35 )
        {
          v35 = *(unsigned int *)result;
          LODWORD(v33) = v35;
        }
      }
    }
    if ( (_DWORD)v30 == (_DWORD)v33 )
      return result;
    if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v30 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3AC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v61);
    std::wstring::wstring(v64);
    v65 = -1LL;
    v36 = *((_DWORD *)a1 + 2);
    if ( v36 )
    {
      v37 = *a1;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v30 + 7) >= 0xFEu )
      {
        v38 = *(unsigned int *)(v37
                              + 4LL
                              * ((unsigned int)v30
                               + ((2 * (*(_DWORD *)(v37 + 4LL * (unsigned int)v30 + 4) & 0xFFFFFFu) + 15) >> 2)));
        for ( n = (unsigned int *)(v37 + 4 * v38); *((_BYTE *)n + 7) == 0xFD; n = (unsigned int *)(v37 + 4 * v40) )
        {
          v40 = *n;
          LODWORD(v38) = v40;
        }
        v41 = *a1;
LABEL_55:
        v42 = *(unsigned int *)(v41 + 4LL * *(unsigned int *)(v41 + 4LL * (unsigned int)v30 + 8));
        for ( ii = (unsigned int *)(v41 + 4 * v42); *((_BYTE *)ii + 7) == 0xFD; ii = (unsigned int *)(v41 + 4 * v47) )
        {
          v47 = *ii;
          LODWORD(v42) = v47;
        }
        goto LABEL_57;
      }
    }
    LODWORD(v38) = 0;
    LODWORD(v42) = 0;
    if ( v36 )
    {
      v41 = *a1;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v30 + 7) >= 0xFEu )
        goto LABEL_55;
    }
LABEL_57:
    while ( (_DWORD)v38 != (_DWORD)v42 )
    {
      v49 = *a1 + 4LL * (unsigned int)v38;
      v50 = *(_DWORD *)(v49 + 4) & 0xFFFFFF;
      v51 = 3LL;
      if ( v50 <= 3 )
        v51 = (unsigned int)v50;
      v52 = *(_DWORD *)(v49 + 4) & 0xFFFFFF;
      if ( (unsigned int)_o__wcsnicmp(v49 + 12, L"sen", v51) || (_DWORD)v50 != 3 )
      {
        if ( v50 > 3 )
          v50 = 3LL;
        if ( (unsigned int)_o__wcsnicmp(v49 + 12, L"sei", v50) || v52 != 3 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3C0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v61);
        v61 = 0LL;
        if ( !JsonImplementType<unsigned __int64>::ConvertTo(v49, &v61, v58, v59) )
          wil::details::in1diag3::Throw_Hr(
            v60,
            (void *)0x3BB,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v61);
        v65 = v61;
      }
      else
      {
        if ( *(_BYTE *)(v49 + 7) == 0xF5 )
        {
          v53 = v49 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v49 + 4) & 0xFFFFFF) + 15) >> 2);
          v54 = (unsigned __int64)*(unsigned int *)(v49 + 8) >> 1;
          v55 = 0;
        }
        else
        {
          v53 = 0LL;
          v54 = 0LL;
          v55 = 1;
        }
        if ( v55 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3B5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v61);
        memset(v66, 0, sizeof(v66));
        std::wstring::_Construct<1,wchar_t *>(v66, v53, v54);
        std::wstring::_Tidy_deallocate(v64);
        std::wstring::_Take_contents(v64, v66);
        std::wstring::_Tidy_deallocate(v66);
      }
      v38 = *(unsigned int *)(*a1 + 4LL * (unsigned int)v38);
      for ( jj = (unsigned int *)(*a1 + 4 * v38); *((_BYTE *)jj + 7) == 0xFD; jj = (unsigned int *)(*a1 + 4 * v57) )
      {
        v57 = *jj;
        LODWORD(v38) = v57;
      }
    }
    v44 = v63;
    v45 = v63[1];
    if ( v45 == v63[2] )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        v63,
        v63[1],
        v64);
    }
    else
    {
      *(_OWORD *)v45 = 0LL;
      *(_QWORD *)(v45 + 16) = 0LL;
      *(_QWORD *)(v45 + 24) = 0LL;
      std::wstring::_Take_contents(v45, v64);
      *(_QWORD *)(v46 + 32) = v65;
      v44[1] += 40LL;
    }
    std::wstring::_Tidy_deallocate(v64);
    v30 = *(unsigned int *)(*a1 + 4LL * (unsigned int)v30);
    for ( result = *a1 + 4 * v30; *(_BYTE *)(result + 7) == 0xFD; result = *a1 + 4 * v48 )
    {
      v48 = *(unsigned int *)result;
      LODWORD(v30) = v48;
    }
    v16 = v62;
  }
}
