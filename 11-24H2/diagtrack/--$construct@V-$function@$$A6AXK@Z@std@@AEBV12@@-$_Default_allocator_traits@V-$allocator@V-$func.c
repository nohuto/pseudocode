/*
 * XREFs of ??$construct@V?$function@$$A6AXK@Z@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@AEBV31@@Z @ 0x1801FACE4
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x1801FA000 (--$_Emplace_reallocate@AEBV-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$all.c)
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AX_N@Z@1@QEAV21@AEBV21@@Z @ 0x1801FA0F4 (--$_Emplace_reallocate@AEBV-$function@$$A6AX_N@Z@std@@@-$vector@V-$function@$$A6AX_N@Z@std@@V-$a.c)
 *     ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x1801FDAAC (-RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A.c)
 *     ?RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x1801FDB24 (-RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *(_QWORD *)(a2 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a3 + 56);
  if ( v3 )
    *(_QWORD *)(a2 + 56) = (**v3)(v3);
}
