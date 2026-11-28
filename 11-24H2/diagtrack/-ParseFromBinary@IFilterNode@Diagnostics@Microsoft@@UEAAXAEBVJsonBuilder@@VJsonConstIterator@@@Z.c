/*
 * XREFs of ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E560
 * Callers:
 *     <none>
 * Callees:
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180027004 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18011205C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C700 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::IFilterNode::ParseFromBinary(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rdx
  unsigned int *v10; // rcx
  __int64 v11; // r10
  unsigned int *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int *v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int *v21; // r9
  __int64 v22; // rsi
  __int128 v23; // xmm6
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int *v26; // rdx
  __int64 *v27; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v28; // [rsp+28h] [rbp-38h]
  __int128 v29; // [rsp+30h] [rbp-30h] BYREF
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_QWORD *)&v29 = L"nds";
  *((_QWORD *)&v29 + 1) = 3LL;
  result = JsonBuilder::find<>(a2, &v27, a3, &v29);
  v6 = (unsigned int)v28;
  if ( (_DWORD)v28 )
  {
    v7 = (unsigned int)v28;
    v8 = v27;
    v9 = *v27;
    if ( *(_BYTE *)(*v27 + 4LL * (unsigned int)v28 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        (int)v27);
    if ( *((_DWORD *)v27 + 2) )
    {
      v10 = (unsigned int *)(v9 + 4LL * *(unsigned int *)(v9 + 4LL * (unsigned int)v28 + 8));
      do
      {
        v11 = *v10;
        v10 = (unsigned int *)(v9 + 4 * v11);
      }
      while ( *((_BYTE *)v10 + 7) == 0xFD );
      v12 = (unsigned int *)(v9
                           + 4LL
                           * ((unsigned int)v28
                            + ((2 * (*(_DWORD *)(v9 + 4LL * (unsigned int)v28 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v13 = *v12;
        v12 = (unsigned int *)(v9 + 4 * v13);
      }
      while ( *((_BYTE *)v12 + 7) == 0xFD );
    }
    else
    {
      LODWORD(v11) = 0;
      LODWORD(v13) = 0;
    }
    *(_QWORD *)&v29 = v27;
    DWORD2(v29) = v13;
    v14 = 0LL;
    v15 = (unsigned int)v13;
    while ( (_DWORD)v13 != (_DWORD)v11 )
    {
      ++v14;
      v26 = (unsigned int *)(*v27 + 4 * v15);
      do
      {
        v13 = *v26;
        v26 = (unsigned int *)(*v27 + 4 * v13);
      }
      while ( *((_BYTE *)v26 + 7) == 0xFD );
      v15 = (unsigned int)v13;
    }
    result = std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
               a1 + 2,
               v14 + ((__int64)(a1[3] - a1[2]) >> 4));
    LODWORD(v16) = 0;
    if ( *((_DWORD *)v8 + 2) )
    {
      v17 = *v8;
      if ( *(_BYTE *)(*v8 + 4 * v6 + 7) >= 0xFEu )
      {
        result = (unsigned int)v6 + ((2 * (*(_DWORD *)(v17 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
        v18 = (unsigned int *)(v17 + 4 * result);
        do
        {
          v16 = *v18;
          v18 = (unsigned int *)(v17 + 4 * v16);
        }
        while ( *((_BYTE *)v18 + 7) == 0xFD );
      }
    }
    *(_QWORD *)&v29 = v8;
    while ( 1 )
    {
      DWORD2(v29) = v16;
      LODWORD(v19) = 0;
      if ( *((_DWORD *)v8 + 2) )
      {
        v20 = *v8;
        if ( *(_BYTE *)(*v8 + 4 * v7 + 7) >= 0xFEu )
        {
          result = *(unsigned int *)(v20 + 4 * v7 + 8);
          v21 = (unsigned int *)(v20 + 4 * result);
          do
          {
            v19 = *v21;
            v21 = (unsigned int *)(v20 + 4 * v19);
          }
          while ( *((_BYTE *)v21 + 7) == 0xFD );
        }
      }
      if ( (_DWORD)v16 == (_DWORD)v19 )
        break;
      v22 = (unsigned int)v16;
      if ( *(_BYTE *)(*v8 + 4LL * (unsigned int)v16 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          (int)v27);
      v23 = v29;
      v30 = v29;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v27, a2, &v30);
      v24 = *v27;
      v30 = v23;
      (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v24 + 64))(v27, a2, &v30);
      v25 = a1[3];
      if ( v25 == a1[4] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 2,
          a1[3],
          &v27);
      }
      else
      {
        std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v25,
          &v27);
        a1[3] += 16LL;
      }
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
      result = *v8 + 4 * v22;
      do
      {
        v16 = *(unsigned int *)result;
        result = *v8 + 4 * v16;
      }
      while ( *(_BYTE *)(result + 7) == 0xFD );
    }
  }
  return result;
}
