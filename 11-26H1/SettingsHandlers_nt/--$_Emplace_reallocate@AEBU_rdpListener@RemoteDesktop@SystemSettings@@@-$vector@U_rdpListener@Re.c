/*
 * XREFs of ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18021AE88
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18021C774 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800299A8 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??1_Reallocation_guard@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180079750 (--1_Reallocation_guard@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpLi.c)
 *     ?_Change_array@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K1@Z @ 0x18007F0CC (-_Change_array@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@R.c)
 *     ??$_Uninitialized_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@YAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@0@@Z @ 0x18021B06C (--$_Uninitialized_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener.c)
 */

char *__fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  char *v16; // r14
  char *v17; // r8
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v4 = 0x38E38E38E38E38ELL;
  v7 = (a2 - *a1) / 72;
  v8 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x38E38E38E38E38ELL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x38E38E38E38E38ELL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<72>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v22[0] = a1;
  v15 = (__int64)v13;
  v22[2] = v4;
  v16 = &v13[72 * v7];
  v17 = v13;
  *(_OWORD *)v16 = v14;
  v23 = (__int64)v16;
  v18 = a3[1];
  v24 = v16 + 72;
  *((_OWORD *)v16 + 1) = v18;
  *((_OWORD *)v16 + 2) = a3[2];
  *((_OWORD *)v16 + 3) = a3[3];
  *((_QWORD *)v16 + 8) = *((_QWORD *)a3 + 8);
  v19 = a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<SystemSettings::RemoteDesktop::_rdpListener *>(v20, a2, v13);
    v19 = a1[1];
    v17 = v16 + 72;
    v20 = a2;
    v23 = v15;
  }
  std::_Uninitialized_move<SystemSettings::RemoteDesktop::_rdpListener *>(v20, v19, v17);
  v22[1] = 0LL;
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Change_array((__int64)a1, v15, v9, v4);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v16;
}
