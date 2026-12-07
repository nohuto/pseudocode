/*
 * XREFs of ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ
 * Callees:
 *     ??$_Find_lower_bound@K@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@KPEAX@std@@@1@AEBK@Z
 */

_BOOL8 __fastcall std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::count(
        __int64 *a1,
        _DWORD *a2)
{
  _QWORD *lower; // rax
  _DWORD *v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  lower = std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Find_lower_bound<unsigned long>(
            a1,
            v7,
            a2);
  v4 = 0LL;
  v5 = lower[2];
  if ( !*(_BYTE *)(v5 + 25) )
  {
    return *v3 >= *(_DWORD *)(v5 + 28);
  }
  return v4;
}
