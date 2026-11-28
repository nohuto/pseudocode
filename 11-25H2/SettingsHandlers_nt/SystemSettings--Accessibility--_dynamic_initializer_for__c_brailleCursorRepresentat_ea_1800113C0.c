/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleCursorRepresentationResourceIdPrefix2__ @ 0x1800113C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleCursorRepresentationResourceIdPrefix2__()
{
  _OWORD *v0; // rax

  v0 = operator new(0x80uLL);
  qword_18042A6D8 = (__int64)v0;
  *(_QWORD *)&xmmword_18042A6E8 = 60LL;
  *((_QWORD *)&xmmword_18042A6E8 + 1) = 63LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Braille_Cursor_Representation2_";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Braille_Cursor_Representation2_";
  v0[2] = *(_OWORD *)L"ccessibility_Braille_Cursor_Representation2_";
  v0[3] = *(_OWORD *)L"lity_Braille_Cursor_Representation2_";
  v0[4] = *(_OWORD *)L"ille_Cursor_Representation2_";
  v0[5] = *(_OWORD *)L"sor_Representation2_";
  v0[6] = *(_OWORD *)L"esentation2_";
  *((_QWORD *)v0 + 14) = *(_QWORD *)L"on2_";
  *((_WORD *)v0 + 60) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix2__);
}
