/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006840
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FDA4C (--0-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CSingletonHelper<SInputMethodNotification &>();
  g_InputMethodsData = &CInputMethodsData::`vftable';
  xmmword_1803A7600 = 0LL;
  lpString1 = 0LL;
  qword_1803A7620 = 0LL;
  qword_1803A7628 = 0LL;
  qword_1803A7630 = 0LL;
  *(_QWORD *)&qword_1803A7638 = 0LL;
  qword_1803A7660 = 0LL;
  *(_OWORD *)&xmmword_1803A7610 = 0LL;
  xmmword_1803A7640 = 0LL;
  *(_OWORD *)&xmmword_1803A7650 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
