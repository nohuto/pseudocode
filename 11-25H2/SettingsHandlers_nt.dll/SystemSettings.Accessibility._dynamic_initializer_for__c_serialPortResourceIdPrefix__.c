/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     atexit
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__()
{
  _OWORD *v0; // rax

  v0 = operator new(128LL);
  qword_18042A678 = (__int64)v0;
  *(_QWORD *)&xmmword_18042A688 = 59LL;
  *((_QWORD *)&xmmword_18042A688 + 1) = 63LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Braille_ConnectionType_Serial_";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Braille_ConnectionType_Serial_";
  v0[2] = *(_OWORD *)L"ccessibility_Braille_ConnectionType_Serial_";
  v0[3] = *(_OWORD *)L"lity_Braille_ConnectionType_Serial_";
  v0[4] = *(_OWORD *)L"ille_ConnectionType_Serial_";
  v0[5] = *(_OWORD *)L"nectionType_Serial_";
  v0[6] = *(_OWORD *)L"ype_Serial_";
  *((_DWORD *)v0 + 28) = *(_DWORD *)L"al_";
  *((_WORD *)v0 + 58) = aSystemsettings_1567[58];
  *((_WORD *)v0 + 59) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__);
}
