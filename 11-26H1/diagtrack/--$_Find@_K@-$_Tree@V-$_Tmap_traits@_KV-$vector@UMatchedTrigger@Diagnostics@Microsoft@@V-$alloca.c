/*
 * XREFs of ??$_Find@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x1801700BC
 * Callers:
 *     ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x1802B4190 (-GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Find<unsigned __int64>(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rcx
  __int64 *v4; // r9
  __int64 *v5; // rax
  __int64 *result; // rax

  v2 = *a1;
  v3 = v2;
  v4 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      v5 = v4 + 2;
      if ( (unsigned __int64)v4[4] >= *a2 )
      {
        v5 = v4;
        v3 = v4;
      }
      v4 = (__int64 *)*v5;
    }
    while ( !*(_BYTE *)(*v5 + 25) );
  }
  if ( *((_BYTE *)v3 + 25) )
    return v2;
  result = v3;
  if ( *a2 < (unsigned __int64)v3[4] )
    return v2;
  return result;
}
