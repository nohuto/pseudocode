/*
 * XREFs of _dynamic_initializer_for__s_validSettingsForSchema__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$emplace@AEBU?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@1@@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@2@@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=3
int dynamic_initializer_for__s_validSettingsForSchema__()
{
  unsigned __int64 size_of; // rax
  _QWORD *v1; // rax
  __int64 v2; // rcx
  unsigned int *v3; // rbx
  _BYTE v5[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-28h]
  __int128 v8; // [rsp+44h] [rbp-24h]
  int v9; // [rsp+54h] [rbp-14h]
  __int64 v10; // [rsp+58h] [rbp-10h] BYREF

  v6 = PKEY_FX_EffectPack_Schema_V1;
  v7 = 62127;
  v8 = PKEY_FX_EffectPack_Schema_Internal_V1;
  v9 = 162495;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v1 = v1;
  v1[1] = v1;
  qword_1801D6F78 = (__int64)v1;
  qword_1801D6F88 = 0LL;
  xmmword_1801D6F90 = 0LL;
  qword_1801D6FA0 = 7LL;
  qword_1801D6FA8 = 8LL;
  dword_1801D6F70 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>>>>>::_Assign_grow(
    (__int64)&qword_1801D6F88,
    0x10uLL,
    (unsigned __int64)v1);
  v3 = (unsigned int *)&v6;
  do
  {
    std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::emplace<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings> const &>(
      v2,
      (__int64)v5,
      v3);
    v3 += 5;
  }
  while ( v3 != (unsigned int *)&v10 );
  return atexit(dynamic_atexit_destructor_for__s_validSettingsForSchema__);
}
