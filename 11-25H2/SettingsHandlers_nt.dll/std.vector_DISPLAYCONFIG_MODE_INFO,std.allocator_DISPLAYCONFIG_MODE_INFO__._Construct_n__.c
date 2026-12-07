/*
 * XREFs of ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z
 *     ??1?$_Tidy_guard@V?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@std@@QEAA@XZ
 *     memset_0
 */

void __fastcall std::vector<DISPLAYCONFIG_MODE_INFO>::_Construct_n<>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  size_t v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    size_of = std::_Get_size_of_n<64>(a2);
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v5;
    v6 = a2 << 6;
    v7 = v5;
    a1[2] = (char *)v5 + v6;
    memset_0(v5, 0, v6);
    v8 = 0LL;
    a1[1] = (char *)v7 + v6;
    std::_Tidy_guard<std::vector<DISPLAYCONFIG_MODE_INFO>>::~_Tidy_guard<std::vector<DISPLAYCONFIG_MODE_INFO>>(&v8);
  }
}
