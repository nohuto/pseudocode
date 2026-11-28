/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString___0 @ 0x180011C60
 * Callers:
 *     <none>
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString___0()
{
  __int64 v0; // rax
  __int64 v1; // rcx

  v0 = std::_WChar_traits<wchar_t>::length(L"%diagtrack_action_output%");
  std::wstring::_Construct<1,wchar_t *>(&unk_1804887E8, v1, v0);
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString__);
}
