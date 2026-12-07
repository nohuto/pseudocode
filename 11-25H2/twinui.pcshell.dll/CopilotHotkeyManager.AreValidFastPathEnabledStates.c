/*
 * XREFs of ?AreValidFastPathEnabledStates@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 * Callers:
 *     ?ValidateAppExtensionProperties@CopilotHotkeyManager@@AEAA_NAEAUTargetAppExtensionDetails@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace@AEBH@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@HPEAX@std@@_N@1@AEBH@Z
 *     ??1?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CopilotHotkeyManager::AreValidFastPathEnabledStates(
        CopilotHotkeyManager *this,
        const struct TargetAppExtensionDetails *a2)
{
  _QWORD *v3; // rax
  int v4; // edi
  __int64 *v5; // rbx
  bool v6; // bl
  void *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h]
  _BYTE v9[16]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[6]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF

  if ( *((_BYTE *)a2 + 136) != *((_BYTE *)a2 + 176) )
  {
    return 0;
  }
  v10[0] = (char *)a2 + 64;
  v10[1] = (char *)a2 + 104;
  v10[2] = (char *)a2 + 144;
  v10[3] = (char *)a2 + 184;
  v10[4] = (char *)a2 + 224;
  v10[5] = (char *)a2 + 264;
  v8 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  v7 = v3;
  v4 = 0;
  v5 = v10;
  do
  {
    if ( *(_BYTE *)(*v5 + 32) )
    {
      std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Emplace<int const &>(
        &v7,
        (__int64)v9,
        (int *)(*v5 + 36));
      ++v4;
    }
    ++v5;
  }
  while ( v5 != &v11 );
  v6 = v8 == v4;
  std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::~_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>(&v7);
  return v6;
}
