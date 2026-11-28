/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180234D50
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801EEA90 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1802351E0 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x180235270 (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 *     ??1_Reallocation_guard@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802359B0 (--1_Reallocation_guard@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpoint.c)
 *     ?_Change_array@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K1@Z @ 0x180236114 (-_Change_array@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeStat.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  char *v10; // rdi
  char *v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rdx
  char *v14; // r8
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v18; // [rsp+38h] [rbp-30h]
  char *v19; // [rsp+40h] [rbp-28h]

  v4 = (a2 - *a1) / 184;
  v5 = 0xD37A6F4DE9BD37A7uLL * ((a1[1] - *a1) >> 3);
  if ( v5 == 0x1642C8590B21642LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v6 = v5 + 1;
  v7 = 0xD37A6F4DE9BD37A7uLL * ((a1[2] - *a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x1642C8590B21642LL - (v7 >> 1) )
  {
    v9 = v6;
    if ( v8 + v7 >= v6 )
      v9 = v8 + v7;
    if ( v9 > 0x1642C8590B21642LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v9 = 0x1642C8590B21642LL;
  }
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(184 * v9);
  v17[0] = a1;
  v11 = &v10[184 * v4];
  v17[2] = v9;
  v19 = v11 + 184;
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
    v12,
    v11);
  v13 = a1[1];
  v14 = v10;
  v15 = *a1;
  v18 = v11;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(v15, a2, v10);
    v13 = a1[1];
    v14 = v11 + 184;
    v15 = a2;
    v18 = v10;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *>(v15, v13, v14);
  v17[1] = 0LL;
  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Change_array(a1, v10, v6, v9);
  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Reallocation_guard::~_Reallocation_guard(v17);
  return v11;
}
