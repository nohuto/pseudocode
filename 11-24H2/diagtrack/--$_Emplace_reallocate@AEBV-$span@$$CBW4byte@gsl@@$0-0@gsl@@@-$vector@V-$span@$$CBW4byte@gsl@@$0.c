/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEBV23@@Z @ 0x18019136C
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801910E4 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010CC00 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAXQEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_K1@Z @ 0x1801296A0 (-_Change_array@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3E48 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$construct@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@SAXAEAV?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@1@QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV34@@Z @ 0x18025A63C (--$construct@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEBV12@@-$_Default_allocator_traits@V-$allocator@.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte const,-1> const &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  signed __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  char *v14; // rdi
  void *v15; // rax
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF
  char *v22; // [rsp+58h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v21 = v9;
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v10, &v21);
  v13 = (__int64)v11;
  v22 = v11;
  try
  {
    v14 = &v11[v6 & 0xFFFFFFFFFFFFFFF0uLL];
    v15 = (void *)std::_Default_allocator_traits<std::allocator<gsl::span<enum gsl::byte const,-1>>>::construct<gsl::span<enum gsl::byte const,-1>,gsl::span<enum gsl::byte const,-1> const &>(
                    v12,
                    v14,
                    a3);
    v16 = a1[1];
    v17 = *a1;
    v18 = v15;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v15, v17, a2 - (_BYTE *)*a1);
      v18 = v14 + 16;
      v19 = (_BYTE *)a1[1] - a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Change_array((__int64)a1, v13, v8, v9);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(16 * v21));
    throw;
  }
  return result;
}
