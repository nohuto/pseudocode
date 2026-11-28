/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180341914
 * Callers:
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1803419C8 (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010B8F0 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18011C910 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

void __fastcall std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  _QWORD *v8; // r14
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v6 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  v13 = v6;
  v8 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v7, &v13);
  try
  {
    std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>((__int64)&v8[2 * v5], a2 - v5, (__int64)a1);
    memmove_0(v8, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    v9 = v6;
    v10 = a2;
    v11 = (__int64)v8;
    v12 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((char *)v8, (const struct std::nothrow_t *)(16 * v13));
    throw;
  }
  std::vector<_GUID>::_Change_array(v12, v11, v10, v9);
}
