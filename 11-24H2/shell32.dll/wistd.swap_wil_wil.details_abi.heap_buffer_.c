/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z
 * Callees:
 *     ??0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     __security_check_cookie
 */

void __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // xmm1_8
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  wil::details_abi::heap_buffer::heap_buffer((__int64)&v5, a1);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(a2 + 16);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((DirectUI **)(v3 + 24), (DirectUI **)(a2 + 24));
  v4 = v6;
  *(_OWORD *)a2 = v5;
  *(_QWORD *)(a2 + 16) = v4;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((DirectUI **)(a2 + 24), (DirectUI **)&v7);
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v7, 0LL);
}
