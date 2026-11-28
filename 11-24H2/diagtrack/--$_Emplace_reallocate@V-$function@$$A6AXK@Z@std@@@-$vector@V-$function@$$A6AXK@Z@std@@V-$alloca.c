/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x1801FA4A4
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB184 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x180132B50 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ?_Calculate_growth@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801984A8 (-_Calculate_growth@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacy.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV?$function@$$A6AXK@Z@0@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@AEA_K@Z @ 0x1801D7558 (--$_Allocate_at_least_helper@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV-$functio.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1801FA680 (--$_Uninitialized_move@PEAV-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@.c)
 *     ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x1801FAD20 (--$construct@V-$function@$$A6AXK@Z@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$functio.c)
 */

char *__fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  char *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  char *result; // rax
  char *v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h]
  char *v22; // [rsp+88h] [rbp+20h]

  v21 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Calculate_growth(a1, v6 + 1);
  v20 = v8;
  v10 = (char *)std::_Allocate_at_least_helper<std::allocator<std::function<void (unsigned long)>>>(v9, &v20);
  v12 = (__int64)v10;
  v18 = v10;
  v13 = &v10[v5 & 0xFFFFFFFFFFFFFFC0uLL];
  v22 = v13 + 64;
  try
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
      v11,
      v13,
      v21);
    v19 = (__int64)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
        v16,
        a2,
        v12);
      v19 = v12;
      v15 = (__int64)(v13 + 64);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
      v16,
      v14,
      v15);
    std::vector<std::function<void (unsigned long)>>::_Change_array((__int64)a1, v12, v7, v8);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v19, (__int64)v22);
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(v20 << 6));
    throw;
  }
  return result;
}
