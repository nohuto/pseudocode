/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x18024EB64
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x18025168C (-RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x180171944 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x180177CC0 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801FBB48 (-_Calculate_growth@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacy.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18024EF80 (--$_Uninitialized_move@PEAV-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@.c)
 *     ??$construct@V?$function@$$A6AXK@Z@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@AEBV31@@Z @ 0x18024F608 (--$construct@V-$function@$$A6AXK@Z@std@@AEBV12@@-$_Default_allocator_traits@V-$allocator@V-$func.c)
 *     ??1_Reallocation_guard@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18024FC10 (--1_Reallocation_guard@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r14
  unsigned __int64 size_of; // rax
  char *v11; // rdi
  char *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  __int64 *v18; // [rsp+20h] [rbp-58h] BYREF
  char *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  char *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<64>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = &v11[v6 & 0xFFFFFFFFFFFFFFC0uLL];
  v18 = a1;
  v19 = v11;
  v20 = v9;
  v22 = v12 + 64;
  std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)> const &>(
    v13,
    v12,
    a3);
  v21 = v12;
  v14 = a1[1];
  v15 = v11;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
      v16,
      a2,
      v11);
    v21 = v11;
    v15 = v12 + 64;
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
    v16,
    v14,
    v15);
  v19 = 0LL;
  std::vector<std::function<void (unsigned long)>>::_Change_array(a1, (__int64)v11, v8, v9);
  std::vector<std::function<void (void)>>::_Reallocation_guard::~_Reallocation_guard(&v18);
  return v12;
}
