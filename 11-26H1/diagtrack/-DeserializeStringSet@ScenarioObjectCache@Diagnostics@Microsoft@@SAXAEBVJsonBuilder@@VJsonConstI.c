/*
 * XREFs of ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1800A892C
 * Callers:
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FB7F0 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FCB90 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@Z @ 0x18001AF90 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18001AFE0 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 **a4)
{
  __int64 *v5; // r14
  __int64 v6; // r10
  unsigned int v7; // r8d
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // esi
  unsigned int i; // r9d
  unsigned int *v13; // r10
  __int64 v14; // r11
  _WORD *v15; // rdx
  unsigned int *k; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int *j; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // rbp
  char v26; // al
  __int64 *v27; // rbx
  __int64 v28; // rdi
  const wchar_t **v29; // rsi
  __int64 *v30; // rbp
  __int64 *v31; // r14
  int v32; // r12d
  __int64 *m; // rbx
  const wchar_t *v34; // rcx
  unsigned __int64 v35; // r12
  const wchar_t *v36; // rdx
  unsigned __int64 v37; // r15
  size_t v38; // r8
  int v39; // eax
  unsigned __int64 v40; // r15
  const wchar_t *v41; // rdx
  unsigned __int64 v42; // rbx
  const wchar_t *v43; // rcx
  size_t v44; // r8
  int v45; // eax
  __int64 *v46; // r9
  __int64 v47; // rax
  __int64 *v48; // rax
  __int64 v49; // rdx
  __int64 *v50; // rcx
  __int64 v51; // rax
  int v53[4]; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v56; // [rsp+98h] [rbp+10h]
  __int64 v57; // [rsp+A0h] [rbp+18h]

  v5 = a1;
  *(_OWORD *)v53 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  v7 = 0;
  v8 = *((_DWORD *)a1 + 2);
  if ( !v8 )
    goto LABEL_16;
  v9 = *a1;
  if ( *(_BYTE *)(v9 + 4 * v6 + 7) < 0xFEu )
    goto LABEL_16;
  v10 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v9 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  v11 = *(_DWORD *)(v9 + 4 * v6 + 8);
  if ( (_DWORD)v10 == v11 )
    goto LABEL_16;
  for ( i = *(_DWORD *)(v9 + 4 * v10); ; i = *v13 )
  {
    v13 = (unsigned int *)(v9 + 4LL * i);
    if ( *((_BYTE *)v13 + 7) != 0xFD && (v13[1] & 0xFFFFFFLL) == *(_QWORD *)&v53[2] )
      break;
LABEL_13:
    if ( i == v11 )
      goto LABEL_16;
  }
  v14 = *(_QWORD *)&v53[2];
  v15 = *(_WORD **)v53;
  while ( v14 )
  {
    if ( *(_WORD *)((char *)v13 + (_QWORD)v15 - *(_QWORD *)v53 + 12) != *v15 )
      goto LABEL_13;
    --v14;
    ++v15;
  }
  v7 = i;
  LOBYTE(k) = 0;
  if ( !i )
LABEL_16:
    LOBYTE(k) = 1;
  if ( (_BYTE)k )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v53[0]);
  v17 = *v5;
  if ( *(_BYTE *)(*v5 + 4LL * v7 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v53[0]);
  if ( v8 )
  {
    v18 = *(unsigned int *)(v17 + 4LL * (v7 + ((2 * (*(_DWORD *)(v17 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
    for ( j = (unsigned int *)(v17 + 4 * v18); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v17 + 4 * v20) )
    {
      v20 = *j;
      v18 = (unsigned int)v20;
    }
    v21 = *(unsigned int *)(v17 + 4LL * *(unsigned int *)(v17 + 4LL * v7 + 8));
    for ( k = (unsigned int *)(v17 + 4 * v21); ; k = (unsigned int *)(v17 + 4 * v22) )
    {
      v56 = v21;
      if ( *((_BYTE *)k + 7) != 0xFD )
        break;
      v22 = *k;
      LODWORD(v21) = v22;
    }
  }
  else
  {
    v18 = 0LL;
    LODWORD(v21) = 0;
    v56 = 0;
  }
  while ( (_DWORD)v18 != (_DWORD)v21 )
  {
    v57 = v18;
    v23 = *v5 + 4 * v18;
    if ( *(_BYTE *)(v23 + 7) == 0xF5 )
    {
      v24 = v23 + 4 * ((2 * (*(_DWORD *)(v23 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v25 = (unsigned __int64)*(unsigned int *)(v23 + 8) >> 1;
      v26 = 0;
    }
    else
    {
      v26 = 1;
      v25 = 0LL;
      v24 = 0LL;
    }
    if ( v26 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v53[0]);
    v27 = *a4;
    v53[0] = (int)a4;
    v28 = std::_Allocate<16,std::_Default_allocate_traits>(64LL);
    v29 = (const wchar_t **)(v28 + 32);
    *(_OWORD *)(v28 + 32) = 0LL;
    *(_QWORD *)(v28 + 48) = 0LL;
    *(_QWORD *)(v28 + 56) = 0LL;
    std::wstring::_Construct<1,wchar_t *>(v28 + 32, v24, v25);
    *(_QWORD *)v28 = v27;
    *(_QWORD *)(v28 + 8) = v27;
    *(_QWORD *)(v28 + 16) = v27;
    *(_WORD *)(v28 + 24) = 0;
    v30 = *a4;
    v31 = (__int64 *)(*a4)[1];
    v32 = 0;
    for ( m = v31; !*((_BYTE *)m + 25); m = (__int64 *)*m )
    {
      v31 = m;
      v34 = (const wchar_t *)(m + 4);
      v35 = *(_QWORD *)(v28 + 48);
      v36 = (const wchar_t *)(v28 + 32);
      if ( *(_QWORD *)(v28 + 56) > 7uLL )
        v36 = *v29;
      v37 = m[6];
      if ( (unsigned __int64)m[7] > 7 )
        v34 = *(const wchar_t **)v34;
      v38 = m[6];
      if ( v35 < v37 )
        v38 = *(_QWORD *)(v28 + 48);
      v39 = std::_WChar_traits<wchar_t>::compare(v34, v36, v38);
      if ( v39 )
      {
        if ( v39 < 0 )
          goto LABEL_55;
      }
      else if ( v37 < v35 )
      {
LABEL_55:
        v32 = 0;
        m += 2;
        continue;
      }
      v32 = 1;
      v30 = m;
    }
    if ( !*((_BYTE *)v30 + 25) )
    {
      v40 = v30[6];
      v41 = (const wchar_t *)(v30 + 4);
      if ( (unsigned __int64)v30[7] > 7 )
        v41 = *(const wchar_t **)v41;
      v42 = *(_QWORD *)(v28 + 48);
      v43 = (const wchar_t *)(v28 + 32);
      if ( *(_QWORD *)(v28 + 56) > 7uLL )
        v43 = *v29;
      v44 = *(_QWORD *)(v28 + 48);
      if ( v40 < v42 )
        v44 = v30[6];
      v45 = std::_WChar_traits<wchar_t>::compare(v43, v41, v44);
      if ( v45 )
      {
        if ( v45 >= 0 )
          goto LABEL_53;
      }
      else if ( v42 >= v40 )
      {
LABEL_53:
        std::wstring::_Tidy_deallocate(v29);
        std::_Deallocate<16>(v28, 64LL);
        goto LABEL_58;
      }
    }
    v48 = a4[1];
    if ( v48 == (__int64 *)0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    a4[1] = (__int64 *)((char *)v48 + 1);
    v46 = *a4;
    *(_QWORD *)(v28 + 8) = v31;
    if ( v31 != v46 )
    {
      if ( v32 )
      {
        *v31 = v28;
        if ( v31 == (__int64 *)*v46 )
          *v46 = v28;
      }
      else
      {
        v31[2] = v28;
        if ( v31 == (__int64 *)v46[2] )
          v46[2] = v28;
      }
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_71:
          if ( *(_BYTE *)(*(_QWORD *)(v28 + 8) + 24LL) )
          {
            *(_BYTE *)(v46[1] + 24) = 1;
            goto LABEL_58;
          }
          v49 = *(_QWORD *)(v28 + 8);
          v50 = *(__int64 **)(v49 + 8);
          v51 = *v50;
          if ( v49 == *v50 )
            break;
          if ( !*(_BYTE *)(v51 + 24) )
            goto LABEL_85;
          if ( v28 == *(_QWORD *)v49 )
          {
            v28 = *(_QWORD *)(v28 + 8);
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
              (__int64)a4,
              (_QWORD *)v49);
          }
          *(_BYTE *)(*(_QWORD *)(v28 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Lrotate(
            (__int64)a4,
            *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL));
        }
        v51 = v50[2];
        if ( !*(_BYTE *)(v51 + 24) )
        {
LABEL_85:
          *(_BYTE *)(v49 + 24) = 1;
          *(_BYTE *)(v51 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL) = 0;
          v28 = *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL);
          goto LABEL_71;
        }
        if ( v28 == *(_QWORD *)(v49 + 16) )
        {
          v28 = *(_QWORD *)(v28 + 8);
          std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Lrotate((__int64)a4, v49);
        }
        *(_BYTE *)(*(_QWORD *)(v28 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
          (__int64)a4,
          *(_QWORD **)(*(_QWORD *)(v28 + 8) + 8LL));
      }
    }
    *v46 = v28;
    v46[1] = v28;
    v46[2] = v28;
    *(_BYTE *)(v28 + 24) = 1;
LABEL_58:
    v5 = a1;
    v18 = *(unsigned int *)(*a1 + 4 * v57);
    for ( k = (unsigned int *)(*a1 + 4 * v18); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(*a1 + 4 * v47) )
    {
      v47 = *k;
      v18 = (unsigned int)v47;
    }
    LODWORD(v21) = v56;
  }
  return (char)k;
}
