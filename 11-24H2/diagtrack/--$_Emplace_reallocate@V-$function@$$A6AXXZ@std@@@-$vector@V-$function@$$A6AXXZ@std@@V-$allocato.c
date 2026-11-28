/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x1801FE5A0
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA664 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800EAB50 (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV?$function@$$A6AXK@Z@0@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@AEA_K@Z @ 0x1801D7558 (--$_Allocate_at_least_helper@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV-$functio.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXXZ@std@@@0@@Z @ 0x1801FE764 (--$_Uninitialized_move@PEAV-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@s.c)
 *     ??$construct@V?$function@$$A6AXXZ@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXXZ@std@@@1@QEAV?$function@$$A6AXXZ@1@$$QEAV31@@Z @ 0x1801FE7C0 (--$construct@V-$function@$$A6AXXZ@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$function.c)
 */

__int64 __fastcall std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  __int64 v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  v7 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = v7;
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<std::function<void (unsigned long)>>>(
                  v9,
                  (unsigned __int64 *)&v20);
  v13 = (__int64)v11;
  v19 = v11;
  v14 = (__int64)&v11[v5 & 0xFFFFFFFFFFFFFFC0uLL];
  v23 = v14 + 64;
  try
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (void)>>>::construct<std::function<void (void)>,std::function<void (void)>>(
      v12,
      v14,
      v22);
    v20 = v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(v17, a2, v13);
      v20 = v13;
      v16 = v14 + 64;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    *a1 = v13;
    a1[1] = v13 + (v8 << 6);
    a1[2] = v13 + (v7 << 6);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(v21 << 6));
    throw;
  }
  return result;
}
