/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::CSingletonHelper<SKeyboardNotification &>();
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  xmmword_1803A6C20 = 0LL;
  qword_1803A6C18 = 0LL;
  qword_1803A6C40 = 0LL;
  qword_1803A6C48 = 0LL;
  qword_1803A6C50 = 0LL;
  qword_1803A6C58 = 0LL;
  qword_1803A6C80 = 0LL;
  xmmword_1803A6C30 = 0LL;
  xmmword_1803A6C60 = 0LL;
  xmmword_1803A6C70 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
