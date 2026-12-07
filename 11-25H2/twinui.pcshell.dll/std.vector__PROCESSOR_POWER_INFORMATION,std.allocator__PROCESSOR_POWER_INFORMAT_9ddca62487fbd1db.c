/*
 * XREFs of ??$_Construct_n@$$V@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_Tidy_guard@V?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@@std@@QEAA@XZ
 *     memset_0
 */

void __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::_Construct_n<>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 size_of; // rax
  char *v5; // rax
  size_t v6; // rbx
  char *v7; // rdi
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    size_of = std::_Get_size_of_n<24>(a2);
    v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v5;
    v6 = 24 * a2;
    v7 = v5;
    a1[2] = &v5[v6];
    memset_0(v5, 0, v6);
    v8[0] = 0LL;
    a1[1] = &v7[v6];
    std::_Tidy_guard<std::vector<_PROCESSOR_POWER_INFORMATION>>::~_Tidy_guard<std::vector<_PROCESSOR_POWER_INFORMATION>>(v8);
  }
}
