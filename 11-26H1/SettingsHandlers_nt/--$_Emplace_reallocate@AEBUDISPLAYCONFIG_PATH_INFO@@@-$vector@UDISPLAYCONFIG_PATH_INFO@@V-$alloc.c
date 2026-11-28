/*
 * XREFs of ??$_Emplace_reallocate@AEBUDISPLAYCONFIG_PATH_INFO@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@QEAU2@AEBU2@@Z @ 0x1800771F4
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800299A8 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??1_Reallocation_guard@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180079750 (--1_Reallocation_guard@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpLi.c)
 *     ?_Calculate_growth@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEBA_K_K@Z @ 0x18007EF34 (-_Calculate_growth@-$vector@UDISPLAYCONFIG_PATH_INFO@@V-$allocator@UDISPLAYCONFIG_PATH_INFO@@@st.c)
 *     ?_Change_array@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K1@Z @ 0x18007F0CC (-_Change_array@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@R.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

char *__fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Emplace_reallocate<DISPLAYCONFIG_PATH_INFO const &>(
        const void **a1,
        _BYTE *a2,
        __int128 *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r15
  size_t size_of; // rax
  char *v11; // rax
  __int128 v12; // xmm0
  char *v13; // rbx
  char *v14; // rbp
  void *v15; // rcx
  __int128 v16; // xmm1
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  size_t v19; // r8
  const void **v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v6 = (a2 - (_BYTE *)*a1) / 72;
  v7 = 0x8E38E38E38E38E39uLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( v7 == 0x38E38E38E38E38ELL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<DISPLAYCONFIG_PATH_INFO>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<72>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v21 = a1;
  v13 = v11;
  v22 = v9;
  v14 = &v11[72 * v6];
  v15 = v11;
  *(_OWORD *)v14 = v12;
  v23 = v14;
  v16 = a3[1];
  v24 = v14 + 72;
  *((_OWORD *)v14 + 1) = v16;
  *((_OWORD *)v14 + 2) = a3[2];
  *((_OWORD *)v14 + 3) = a3[3];
  *((_QWORD *)v14 + 8) = *((_QWORD *)a3 + 8);
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v19 = v17 - v18;
  }
  else
  {
    memmove_0(v11, v18, a2 - (_BYTE *)*a1);
    v18 = a2;
    v19 = (_BYTE *)a1[1] - a2;
    v23 = v13;
    v15 = v14 + 72;
  }
  memmove_0(v15, v18, v19);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Change_array(a1, v13, v8, v9, v21, 0LL, v22, v23, v24);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reallocation_guard::~_Reallocation_guard(&v21);
  return v14;
}
