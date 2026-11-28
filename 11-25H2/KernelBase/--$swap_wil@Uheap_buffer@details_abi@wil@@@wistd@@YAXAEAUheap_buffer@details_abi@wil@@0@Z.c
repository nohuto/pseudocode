/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x180063A00
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180063B74 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     ??0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z @ 0x18006390C (--0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180065A6C (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // xmm1_8
  int result; // eax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  LPWCH penv; // [rsp+38h] [rbp-20h] BYREF

  wil::details_abi::heap_buffer::heap_buffer((__int64)&v6, a1);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_QWORD *)(v3 + 16) = *(_QWORD *)(a2 + 16);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(v3 + 24, a2 + 24);
  v4 = v7;
  *(_OWORD *)a2 = v6;
  *(_QWORD *)(a2 + 16) = v4;
  result = wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(a2 + 24, &penv);
  if ( penv )
    return FreeEnvironmentStringsW(penv);
  return result;
}
