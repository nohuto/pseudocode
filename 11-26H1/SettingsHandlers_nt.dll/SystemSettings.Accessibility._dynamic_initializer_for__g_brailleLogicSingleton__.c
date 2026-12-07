/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__(
        SystemSettings::Accessibility::CBrailleLogicSingleton *a1)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__g_brailleLogicSingleton__);
}
