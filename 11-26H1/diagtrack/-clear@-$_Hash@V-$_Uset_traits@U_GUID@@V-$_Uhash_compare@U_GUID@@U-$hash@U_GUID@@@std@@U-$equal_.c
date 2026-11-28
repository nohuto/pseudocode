/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800E0ACC
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800E0954 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x1800E0E88 (-Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV-$map@U_GUID@@VDependencyRes.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1800AC0E0 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessI.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DF0E8 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KV-$bitset@$05@std@@@std@@PEAX@std@@@s.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(
        _QWORD *a1)
{
  _QWORD *v2; // rdx
  unsigned __int64 *v3; // rdx
  unsigned __int64 *v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = (_QWORD *)a1[1];
    if ( a1[7] >> 3 > a1[2] )
    {
      return std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Unchecked_erase(
               a1,
               *v2,
               a1[1]);
    }
    else
    {
      std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>>>(
        (__int64)a1,
        (__int64)v2);
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0LL;
      v3 = (unsigned __int64 *)a1[4];
      v4 = (unsigned __int64 *)a1[3];
      v6 = a1[1];
      return std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
               v4,
               v3,
               &v6);
    }
  }
  return result;
}
