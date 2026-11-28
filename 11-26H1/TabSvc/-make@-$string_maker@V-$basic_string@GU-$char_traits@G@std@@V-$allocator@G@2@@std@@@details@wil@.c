/*
 * XREFs of ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z @ 0x180035948
 * Callers:
 *     ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z @ 0x180034FEC (--$str_vprintf_nothrow@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@details@wi.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z @ 0x180034EA0 (--$_Construct@$0A@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800351A0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1800358AC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(_OWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  _OWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF

  try
  {
    memset(v5, 0, sizeof(v5));
    std::wstring::_Construct<0,unsigned short>(v5, a2, a3);
    std::wstring::operator=(a1, (__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return 2147942414LL;
  }
  return result;
}
