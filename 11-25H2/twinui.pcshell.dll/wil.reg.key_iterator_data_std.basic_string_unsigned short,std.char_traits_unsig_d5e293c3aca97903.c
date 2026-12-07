/*
 * XREFs of ??0?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@AEBV012@@Z
 * Callers:
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?copy_name@reg_iterator_details@reg@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _OWORD *v5; // rax
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  *(_DWORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v5 = wil::reg::reg_iterator_details::copy_name(v7, (char *)a2, *(_QWORD *)(a2 + 48));
  std::wstring::operator=(a1, (__int64)v5);
  std::wstring::_Tidy_deallocate((void **)v7);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v2 = *(_QWORD *)(a2 + 48);
  }
  *(_QWORD *)(a1 + 48) = v2;
  return a1;
}
