/*
 * XREFs of ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180098D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180096F68 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099004 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800FE21C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::IFilterNode::ParseFromBinary(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int *j; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  JsonBuilder *v8; // rbx
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rcx
  int v12; // r10d
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int128 v19; // xmm6
  JsonBuilder **v20; // rdx
  __int64 v21; // rax
  unsigned int *i; // rax
  __int64 v23; // rax
  JsonBuilder *v25; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v26; // [rsp+28h] [rbp-38h]
  __int128 v27; // [rsp+30h] [rbp-30h] BYREF
  __int128 v28; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_QWORD *)&v27 = L"nds";
  *((_QWORD *)&v27 + 1) = 3LL;
  LODWORD(j) = JsonBuilder::find<>(a2, &v25, a3, &v27);
  v6 = (unsigned int)v26;
  if ( (_DWORD)v26 )
  {
    v7 = (unsigned int)v26;
    v8 = v25;
    v9 = *(_QWORD *)v25;
    if ( *(_BYTE *)(*(_QWORD *)v25 + 4LL * (unsigned int)v26 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        (int)v25);
    if ( *((_DWORD *)v25 + 2) )
    {
      JsonBuilder::NextIndex(v25, *(_DWORD *)(v9 + 4LL * (unsigned int)v26 + 8));
      LODWORD(v11) = JsonBuilder::NextIndex(v8, v6 + ((2 * (*(_DWORD *)(v10 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2));
    }
    else
    {
      v12 = 0;
      LODWORD(v11) = 0;
    }
    v13 = 0LL;
    while ( (_DWORD)v11 != v12 )
    {
      ++v13;
      v11 = *(unsigned int *)(v9 + 4LL * (unsigned int)v11);
      for ( i = (unsigned int *)(v9 + 4 * v11); *((_BYTE *)i + 7) == 0xFD; i = (unsigned int *)(v9 + 4 * v23) )
      {
        v23 = *i;
        LODWORD(v11) = v23;
      }
    }
    LODWORD(j) = std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
                   a1 + 2,
                   v13 + ((__int64)(a1[3] - a1[2]) >> 4));
    LODWORD(v14) = 0;
    if ( *((_DWORD *)v8 + 2) )
    {
      j = *(unsigned int **)v8;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4 * v6 + 7) >= 0xFEu )
      {
        LODWORD(j) = JsonBuilder::NextIndex(v8, v6 + ((2 * (j[v6 + 1] & 0xFFFFFF) + 15) >> 2));
        LODWORD(v14) = (_DWORD)j;
      }
    }
    *(_QWORD *)&v27 = v8;
    while ( 1 )
    {
      DWORD2(v27) = v14;
      LODWORD(v15) = 0;
      if ( *((_DWORD *)v8 + 2) )
      {
        v16 = *(unsigned int **)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
        {
          v15 = v16[v16[v7 + 2]];
          for ( j = &v16[v15]; *((_BYTE *)j + 7) == 0xFD; j = &v16[v17] )
          {
            v17 = *j;
            LODWORD(v15) = v17;
          }
        }
      }
      if ( (_DWORD)v14 == (_DWORD)v15 )
        break;
      v18 = (unsigned int)v14;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * (unsigned int)v14 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          (int)v25);
      v19 = v27;
      v28 = v27;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v25, a2, &v28);
      v28 = v19;
      (*(void (__fastcall **)(JsonBuilder *, __int64, __int128 *))(*(_QWORD *)v25 + 64LL))(v25, a2, &v28);
      v20 = (JsonBuilder **)a1[3];
      if ( v20 == (JsonBuilder **)a1[4] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 2,
          v20,
          &v25);
      }
      else
      {
        *v20 = 0LL;
        v20[1] = 0LL;
        if ( v26 )
          _InterlockedIncrement((volatile signed __int32 *)v26 + 2);
        *v20 = v25;
        v20[1] = v26;
        a1[3] += 16LL;
      }
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
      v14 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v18);
      for ( j = (unsigned int *)(*(_QWORD *)v8 + 4 * v14);
            *((_BYTE *)j + 7) == 0xFD;
            j = (unsigned int *)(*(_QWORD *)v8 + 4 * v21) )
      {
        v21 = *j;
        LODWORD(v14) = v21;
      }
    }
  }
  return (int)j;
}
