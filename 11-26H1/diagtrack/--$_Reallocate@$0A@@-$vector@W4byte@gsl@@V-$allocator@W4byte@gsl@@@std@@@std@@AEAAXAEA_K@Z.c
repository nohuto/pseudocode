/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802B2140
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DE2C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     ??$_Uninitialized_move@PEADV?$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV?$allocator@D@0@@Z @ 0x180168CD4 (--$_Uninitialized_move@PEADV-$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV-$allocator@D@0@@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18016B604 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18023D418 (--1_Simple_reallocation_guard@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<enum gsl::byte>::_Reallocate<0>(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v3; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1[1] - *a1;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(*a2);
  v6 = a1[1];
  v7 = (__int64)v5;
  v8 = (void *)*a1;
  v10[2] = *a2;
  v10[0] = a1;
  std::_Uninitialized_move<char *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<enum gsl::byte>::_Change_array(a1, v7, v3, v9);
  std::vector<enum gsl::byte>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v10);
}
