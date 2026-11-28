/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_connectionTypeResourceIdPrefix__ @ 0x1800114E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_connectionTypeResourceIdPrefix__()
{
  _OWORD *v0; // rax

  v0 = operator new(0x70uLL);
  qword_18042A658 = (__int64)v0;
  *(_QWORD *)&xmmword_18042A668 = 52LL;
  *((_QWORD *)&xmmword_18042A668 + 1) = 55LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Braille_ConnectionType_";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Braille_ConnectionType_";
  v0[2] = *(_OWORD *)L"ccessibility_Braille_ConnectionType_";
  v0[3] = *(_OWORD *)L"lity_Braille_ConnectionType_";
  v0[4] = *(_OWORD *)L"ille_ConnectionType_";
  v0[5] = *(_OWORD *)L"nectionType_";
  *((_QWORD *)v0 + 12) = *(_QWORD *)L"ype_";
  *((_WORD *)v0 + 52) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_connectionTypeResourceIdPrefix__);
}
