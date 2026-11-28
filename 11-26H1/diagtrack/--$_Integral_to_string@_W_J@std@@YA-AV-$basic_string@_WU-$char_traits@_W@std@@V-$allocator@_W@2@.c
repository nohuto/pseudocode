/*
 * XREFs of ??$_Integral_to_string@_W_J@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J@Z @ 0x1800FAE08
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800F960C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_1800F960C.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800F9A3C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 * Callees:
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x1800FB4C0 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x1800FC148 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<wchar_t,__int64>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  _WORD *v4; // r9
  _BYTE v6[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v2 = a2;
  if ( a2 < 0 )
  {
    v4 = (_WORD *)(std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v6, -a2) - 2);
    *v4 = 45;
  }
  else
  {
    v4 = v6;
    do
    {
      *--v4 = v2 % 0xA + 48;
      v2 /= 0xAuLL;
    }
    while ( v2 );
  }
  std::wstring::wstring(a1, v4, v6);
  return a1;
}
