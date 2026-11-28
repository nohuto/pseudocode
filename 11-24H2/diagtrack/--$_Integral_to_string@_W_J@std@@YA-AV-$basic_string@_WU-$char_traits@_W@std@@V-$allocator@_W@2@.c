/*
 * XREFs of ??$_Integral_to_string@_W_J@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J@Z @ 0x1800877B0
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE278 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180087894 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<wchar_t,__int64>(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // r8
  __int64 v5; // r10
  _BYTE v7[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v2 = 0LL;
  v3 = a2;
  if ( a2 < 0 )
  {
    v5 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v7, -a2) - 2;
    *(_WORD *)v5 = 45;
  }
  else
  {
    v5 = (__int64)v7;
    do
    {
      v5 -= 2LL;
      *(_WORD *)v5 = v3 % 0xA + 48;
      v3 /= 0xAuLL;
    }
    while ( v3 );
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = v2;
  *(_QWORD *)(a1 + 24) = v2;
  if ( (_BYTE *)v5 == v7 )
  {
    *(_QWORD *)(a1 + 16) = v2;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = v2;
  }
  else
  {
    std::wstring::_Construct<1,wchar_t *>((char **)a1, (const void *)v5, (__int64)&v7[-v5] >> 1);
  }
  return a1;
}
