/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180010E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_1804160B0, 0, 0);
  qword_1804160F8 = 0LL;
  xmmword_1804160D8 = 0LL;
  xmmword_1804160E8 = 0LL;
  InitializeCriticalSectionEx(&stru_180416100, 0, 0);
  qword_180416168 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180416128 = 0LL;
  xmmword_180416138 = 0LL;
  *(_OWORD *)&xmmword_180416148 = 0LL;
  xmmword_180416158 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
