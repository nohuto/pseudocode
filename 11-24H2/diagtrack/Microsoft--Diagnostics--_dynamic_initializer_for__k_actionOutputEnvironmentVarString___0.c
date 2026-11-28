/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString___0 @ 0x180011440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString___0()
{
  std::wstring::_Construct<1,wchar_t *>(&qword_180475388, L"%diagtrack_action_output%", 25LL);
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString__);
}
