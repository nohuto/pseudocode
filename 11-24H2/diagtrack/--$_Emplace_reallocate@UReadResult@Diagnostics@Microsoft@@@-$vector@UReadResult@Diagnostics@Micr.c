/*
 * XREFs of ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1803112C8
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1803120C4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1803111E8 (--$_Allocate_at_least_helper@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUR.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180311214 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 *     ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180311520 (--$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostic.c)
 *     ??$construct@UReadResult@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@1@QEAUReadResult@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180311594 (--$construct@UReadResult@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocator@U.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        Microsoft::Diagnostics::ReadResult **a1,
        Microsoft::Diagnostics::ReadResult *a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r13
  __int64 v7; // rsi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  Microsoft::Diagnostics::ReadResult *v12; // rdi
  char *v13; // r14
  Microsoft::Diagnostics::ReadResult *v14; // rdx
  char *v15; // rcx
  char *v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::ReadResult *v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h]
  __int64 v21; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::ReadResult *v22; // [rsp+88h] [rbp+20h]

  v21 = a3;
  v5 = (a2 - *a1) / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x1E1E1E1E1E1E1E1LL;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x1E1E1E1E1E1E1E1LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v20 = v7;
  v19 = (Microsoft::Diagnostics::ReadResult *)v7;
  v12 = (Microsoft::Diagnostics::ReadResult *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::ReadResult>>(
                                                v9,
                                                (unsigned __int64 *)&v19);
  v13 = (char *)v12 + 136 * v5;
  v22 = (Microsoft::Diagnostics::ReadResult *)(v13 + 136);
  v19 = (Microsoft::Diagnostics::ReadResult *)(v13 + 136);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ReadResult>>::construct<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
      v11,
      v13,
      v21);
    v19 = (Microsoft::Diagnostics::ReadResult *)v13;
    v14 = a1[1];
    v15 = (char *)*a1;
    if ( a2 == v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(v15, v14, v12, a1, v12);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(v15, a2, v12, a1, v12);
      v19 = v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(a2, a1[1], v13 + 136, a1, v18);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(v19, v22);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(136 * v20));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
  }
  *a1 = v12;
  a1[1] = (Microsoft::Diagnostics::ReadResult *)((char *)v12 + 136 * v8);
  a1[2] = (Microsoft::Diagnostics::ReadResult *)((char *)v12 + 136 * v7);
  return v13;
}
