/*
 * XREFs of ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x1802D8414
 * Callers:
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_9750a368384735165e8f6ef75658a6bf_@@_N$$V@std@@EEAAX_N@Z @ 0x1802F4A30 (-_Delete_this@-$_Func_impl_no_alloc@V_lambda_9750a368384735165e8f6ef75658a6bf_@@_N$$V@std@@EEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18026D1A8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::_Deallocate<8,0>(void *a1, struct std::nothrow_t *a2)
{
  void *v2; // [rsp+20h] [rbp-28h] BYREF
  struct std::nothrow_t *v3; // [rsp+28h] [rbp-20h] BYREF

  v2 = a1;
  v3 = a2;
  if ( (unsigned __int64)a2 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v2, (unsigned __int64 *)&v3);
    a1 = v2;
    a2 = v3;
  }
  operator delete(a1, a2);
}
