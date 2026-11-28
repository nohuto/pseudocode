/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x180258138
 * Callers:
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802583AC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010B8F0 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAXQEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_K1@Z @ 0x180128A60 (-_Change_array@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$construct@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@SAXAEAV?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@1@QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x180258264 (--$construct@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  signed __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  char *v12; // rdi
  __int64 v13; // rcx
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  void *v16; // rcx
  size_t v17; // r8
  unsigned __int64 v19; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v20; // [rsp+58h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v19 = v9;
  v11 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v10, &v19);
  v20 = v11;
  v12 = (char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  std::_Default_allocator_traits<std::allocator<gsl::span<enum gsl::byte const,-1>>>::construct<gsl::span<enum gsl::byte const,-1>,std::vector<enum gsl::byte> &>(
    v13,
    v12,
    a3);
  v14 = a1[1];
  v15 = *a1;
  v16 = v11;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    memmove_0(v11, v15, a2 - (_BYTE *)*a1);
    v16 = v12 + 16;
    v17 = (_BYTE *)a1[1] - a2;
    v15 = a2;
  }
  memmove_0(v16, v15, v17);
  std::vector<gsl::span<enum gsl::byte const,-1>>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v12;
}
