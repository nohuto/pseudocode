/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180077C0C
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800299A8 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@PEAU1@_KAEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@@Z @ 0x180077FF0 (--$_Uninitialized_value_construct_n@V-$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDIS.c)
 *     ??1_Reallocation_guard@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180079750 (--1_Reallocation_guard@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpLi.c)
 *     ?_Calculate_growth@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEBA_K_K@Z @ 0x18007EF34 (-_Calculate_growth@-$vector@UDISPLAYCONFIG_PATH_INFO@@V-$allocator@UDISPLAYCONFIG_PATH_INFO@@@st.c)
 *     ?_Change_array@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K1@Z @ 0x18007F0CC (-_Change_array@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@R.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

__int64 __fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  size_t size_of; // rax
  char *v7; // rbx
  __int64 v8; // rax
  size_t v9; // r8
  const void *v10; // rdx
  _QWORD v12[3]; // [rsp+20h] [rbp-38h] BYREF
  char *v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+40h] [rbp-18h]

  if ( a2 > 0x38E38E38E38E38ELL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v4 = 0x8E38E38E38E38E39uLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  v5 = std::vector<DISPLAYCONFIG_PATH_INFO>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<72>(v5);
  v12[0] = a1;
  v12[2] = v5;
  v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = &v7[72 * v4];
  v8 = std::_Uninitialized_value_construct_n<std::allocator<DISPLAYCONFIG_PATH_INFO>>(v13);
  v9 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v10 = *a1;
  v14 = v8;
  memmove_0(v7, v10, v9);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Change_array(a1, v7, a2, v5, a1, 0LL, v5, v13, v14);
  return std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reallocation_guard::~_Reallocation_guard(v12);
}
