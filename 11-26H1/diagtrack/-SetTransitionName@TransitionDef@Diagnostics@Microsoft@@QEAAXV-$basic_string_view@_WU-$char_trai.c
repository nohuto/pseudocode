/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800902C8
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6ED0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$00@std@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801E6630 (--R-$_Conditionally_enabled_hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(_QWORD *a1, __int128 *a2)
{
  unsigned __int64 v2; // r14
  unsigned __int8 *v3; // rdi
  unsigned __int64 v4; // rsi
  __int128 v6; // xmm6
  void *v7; // rbp
  __int64 result; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 size_of; // rax
  _WORD *v12; // rax
  _WORD *v13; // rbp

  v2 = *((_QWORD *)a2 + 1);
  v3 = (unsigned __int8 *)(a1 + 2);
  v4 = a1[5];
  v6 = *a2;
  if ( v2 > v4 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v10 = v4 >> 1;
      if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
      {
        v9 = v4 + v10;
        if ( (v2 | 7) >= v4 + v10 )
          v9 = v2 | 7;
      }
    }
    size_of = std::_Get_size_of_n<2>(v9 + 1);
    v12 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *((_QWORD *)v3 + 3) = v9;
    *((_QWORD *)v3 + 2) = v2;
    v13 = v12;
    memcpy_0(v12, (const void *)v6, 2 * v2);
    v13[v2] = 0;
    if ( v4 > 7 )
      std::_Deallocate<16>(*(_QWORD *)v3, 2 * v4 + 2);
    *(_QWORD *)v3 = v13;
  }
  else
  {
    v7 = a1 + 2;
    if ( v4 > 7 )
      v7 = *(void **)v3;
    a1[4] = v2;
    memmove_0(v7, (const void *)v6, 2 * v2);
    *((_WORD *)v7 + v2) = 0;
  }
  result = std::_Conditionally_enabled_hash<std::wstring,1>::operator()(v3);
  a1[6] = result;
  return result;
}
