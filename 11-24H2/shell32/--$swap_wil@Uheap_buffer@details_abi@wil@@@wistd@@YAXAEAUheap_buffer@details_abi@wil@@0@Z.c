/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x180185E24
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180185DD8 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180050BA4 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ??0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z @ 0x180185EBC (--0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180185EF0 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  void *v8; // [rsp+38h] [rbp-20h] BYREF

  wil::details_abi::heap_buffer::heap_buffer(&v6, a1, a3, a1);
  *(_OWORD *)v4 = *(_OWORD *)a2;
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(a2 + 16);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(v4 + 24, a2 + 24);
  v5 = v7;
  *(_OWORD *)a2 = v6;
  *(_QWORD *)(a2 + 16) = v5;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(a2 + 24, &v8);
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v8, 0LL);
}
