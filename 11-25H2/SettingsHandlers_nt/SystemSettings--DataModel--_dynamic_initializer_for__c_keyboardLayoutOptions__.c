/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x18003C380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0x80uLL);
  qword_18042AED0 = (__int64)v0;
  qword_18042AEE0 = 59LL;
  qword_18042AEE8 = 63LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_KeyboardLayout_Modern";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_KeyboardLayout_Modern";
  v0[3] = *(_OWORD *)L"lity_Narrator_KeyboardLayout_Modern";
  v0[4] = *(_OWORD *)L"rator_KeyboardLayout_Modern";
  v0[5] = *(_OWORD *)L"yboardLayout_Modern";
  v0[6] = *(_OWORD *)L"yout_Modern";
  *((_DWORD *)v0 + 28) = *(_DWORD *)L"ern";
  *((_WORD *)v0 + 58) = aSystemsettings_29[58];
  *((_WORD *)v0 + 59) = 0;
  dword_18042AEF0 = 1;
  byte_18042AEF4 = 1;
  xmmword_18042AEF8 = 0LL;
  qword_18042AF08 = 0LL;
  qword_18042AF10 = 7LL;
  v1 = operator new(0x80uLL);
  *(_QWORD *)&xmmword_18042AEF8 = v1;
  qword_18042AF08 = 60LL;
  qword_18042AF10 = 63LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic";
  v1[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_KeyboardLayout_Classic";
  v1[2] = *(_OWORD *)L"ccessibility_Narrator_KeyboardLayout_Classic";
  v1[3] = *(_OWORD *)L"lity_Narrator_KeyboardLayout_Classic";
  v1[4] = *(_OWORD *)L"rator_KeyboardLayout_Classic";
  v1[5] = *(_OWORD *)L"yboardLayout_Classic";
  v1[6] = *(_OWORD *)L"yout_Classic";
  *((_QWORD *)v1 + 14) = *(_QWORD *)L"ssic";
  *((_WORD *)v1 + 60) = 0;
  dword_18042AF18 = 0;
  byte_18042AF1C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
