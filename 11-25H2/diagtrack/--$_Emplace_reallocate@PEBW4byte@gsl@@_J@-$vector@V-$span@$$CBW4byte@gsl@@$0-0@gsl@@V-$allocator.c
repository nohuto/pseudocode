/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x180220CE4
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180223EF4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010B8F0 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAXQEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_K1@Z @ 0x180128A60 (-_Change_array@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$construct@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEBW4byte@2@_J@?$_Default_allocator_traits@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@SAXAEAV?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@1@QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAPEBW4byte@4@$$QEA_J@Z @ 0x180221010 (--$construct@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@PEBW4byte@2@_J@-$_Default_allocator_traits@V-$all.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        const void **a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  signed __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // r12
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // rdi
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  unsigned __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  char *v22; // [rsp+68h] [rbp+10h]
  __int64 v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  v7 = a2 - (_BYTE *)*a1;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v8 + 1);
  v21 = v10;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v11, &v21);
  v14 = v12;
  v22 = v12;
  try
  {
    v15 = &v12[v7 & 0xFFFFFFFFFFFFFFF0uLL];
    std::_Default_allocator_traits<std::allocator<gsl::span<enum gsl::byte const,-1>>>::construct<gsl::span<enum gsl::byte const,-1>,enum gsl::byte const *,__int64>(
      v13,
      v15,
      v23,
      a4);
    v16 = a1[1];
    v17 = *a1;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, a2 - (_BYTE *)*a1);
      v18 = v15 + 16;
      v19 = (_BYTE *)a1[1] - a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Change_array((__int64)a1, (__int64)v14, v9, v10);
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(16 * v21));
    throw;
  }
  return result;
}
