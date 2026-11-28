/*
 * XREFs of ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z @ 0x18002CC08
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002965C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnResumeFromSuspend@CServiceModule@@IEAAXXZ @ 0x180029B00 (-_OnResumeFromSuspend@CServiceModule@@IEAAXXZ.c)
 * Callees:
 *     ??$_Distance@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_K@std@@YAXV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@0@0AEA_K@Z @ 0x18001A39C (--$_Distance@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@@std@@_K@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::count(
        __int64 *a1,
        unsigned int *a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  v6 = v5;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( *(_DWORD *)(v6 + 28) >= v7 )
      {
        if ( *(_BYTE *)(v4 + 25) && v7 < *(_DWORD *)(v6 + 28) )
          v4 = v6;
        v2 = v6;
        v6 = *(_QWORD *)v6;
      }
      else
      {
        v6 = *(_QWORD *)(v6 + 16);
      }
    }
    while ( !*(_BYTE *)(v6 + 25) );
  }
  if ( !*(_BYTE *)(v4 + 25) )
    v5 = *(_QWORD *)v4;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( *a2 >= *(_DWORD *)(v5 + 28) )
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
    else
    {
      v4 = v5;
      v5 = *(_QWORD *)v5;
    }
  }
  v9 = 0LL;
  std::_Distance<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>>,unsigned __int64>(
    v2,
    v4,
    &v9);
  return v9;
}
