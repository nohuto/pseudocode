/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__ @ 0x180011610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__()
{
  _OWORD *v0; // rax

  v0 = operator new(0x40uLL);
  SystemSettings::Personalization::c_touchkeyboardImagePath = (__int64)v0;
  *(_QWORD *)&xmmword_18042B4B8 = 31LL;
  *((_QWORD *)&xmmword_18042B4B8 + 1) = 31LL;
  *v0 = *(_OWORD *)L"%SystemRoot%\\web\\touchkeyboard\\";
  v0[1] = *(_OWORD *)L"oot%\\web\\touchkeyboard\\";
  v0[2] = *(_OWORD *)L"\\touchkeyboard\\";
  *((_QWORD *)v0 + 6) = *(_QWORD *)L"yboard\\";
  *((_DWORD *)v0 + 14) = *(_DWORD *)L"rd\\";
  *((_WORD *)v0 + 30) = aSystemrootWebT[30];
  *((_WORD *)v0 + 31) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__);
}
