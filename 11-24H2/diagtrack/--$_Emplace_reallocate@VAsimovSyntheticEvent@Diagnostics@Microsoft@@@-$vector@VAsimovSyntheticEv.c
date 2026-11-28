/*
 * XREFs of ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801D4160
 * Callers:
 *     ??$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801D3E9C (--$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x180143848 (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801D3E68 (--$_Allocate_at_least_helper@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@st.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801D43F8 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1801D4554 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v7; // rsi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+20h] [rbp-48h]
  _QWORD *v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h]
  __int64 v21; // [rsp+80h] [rbp+18h]
  __int64 v22; // [rsp+88h] [rbp+20h]

  v21 = a3;
  v5 = (a2 - *a1) / 1184;
  v6 = 0x14C1BACF914C1BADLL * ((a1[1] - *a1) >> 5);
  v7 = 0x3759F22983759FLL;
  if ( v6 == 0x3759F22983759FLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x14C1BACF914C1BADLL * ((a1[2] - *a1) >> 5);
  v10 = v9 >> 1;
  if ( v9 <= 0x3759F22983759FLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v20 = v7;
  v19 = (_QWORD *)v7;
  v12 = std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(v9, &v19);
  v13 = (__int64)&v12[148 * v5];
  v22 = v13 + 1184;
  v19 = (_QWORD *)(v13 + 1184);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      v11,
      v13,
      v21);
    v19 = (_QWORD *)v13;
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(v15, v14, v12, a1, v12);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(v15, a2, v12, a1, v12);
      v19 = v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(a2, a1[1], v13 + 1184, a1, v18);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>((__int64)v19, v22);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(1184 * v20));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(32 * ((a1[2] - *a1) >> 5)));
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[148 * v8];
  a1[2] = (__int64)&v12[148 * v7];
  return v13;
}
