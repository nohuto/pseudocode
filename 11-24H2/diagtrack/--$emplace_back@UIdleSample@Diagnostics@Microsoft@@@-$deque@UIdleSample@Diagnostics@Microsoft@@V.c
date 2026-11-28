/*
 * XREFs of ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAUIdleSample@Diagnostics@Microsoft@@@Z @ 0x18026B138
 * Callers:
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180123BC4 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180168A80 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ??$construct@U_GUID@@AEAU1@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@QEAU_GUID@@AEAU3@@Z @ 0x180181A44 (--$construct@U_GUID@@AEAU1@@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@.c)
 */

__int64 __fastcall std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample>(
        _QWORD *a1,
        _OWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdi
  _QWORD *v6; // rax

  v3 = a1;
  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
  v4 = v3[2] - 1LL;
  v3[3] &= v4;
  v5 = v4 & (v3[4] + v3[3]);
  if ( !*(_QWORD *)(v3[1] + 8 * v5) )
  {
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
    a1 = (_QWORD *)v3[1];
    a1[v5] = v6;
  }
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<_GUID,void *>>>::construct<_GUID,_GUID &>(
    (__int64)a1,
    *(_OWORD **)(v3[1] + 8 * v5),
    a2);
  ++v3[4];
  return *(_QWORD *)(v3[1] + 8 * ((v3[2] - 1LL) & (v3[3] - 1LL + v3[4])));
}
