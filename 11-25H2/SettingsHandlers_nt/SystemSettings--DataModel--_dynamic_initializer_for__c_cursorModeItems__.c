/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x18003C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0x70uLL);
  qword_18042AE80 = (__int64)v0;
  qword_18042AE90 = 55LL;
  qword_18042AE98 = 55LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CursorMode_Normal";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_CursorMode_Normal";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_CursorMode_Normal";
  v0[3] = *(_OWORD *)L"lity_Narrator_CursorMode_Normal";
  v0[4] = *(_OWORD *)L"rator_CursorMode_Normal";
  v0[5] = *(_OWORD *)L"rsorMode_Normal";
  *((_QWORD *)v0 + 12) = *(_QWORD *)L"_Normal";
  *((_DWORD *)v0 + 26) = *(_DWORD *)L"mal";
  *((_WORD *)v0 + 54) = aSystemsettings_1674[54];
  *((_WORD *)v0 + 55) = 0;
  dword_18042AEA0 = 2;
  byte_18042AEA4 = 1;
  xmmword_18042AEA8 = 0LL;
  qword_18042AEB8 = 0LL;
  qword_18042AEC0 = 7LL;
  v1 = operator new(0x80uLL);
  *(_QWORD *)&xmmword_18042AEA8 = v1;
  qword_18042AEB8 = 57LL;
  qword_18042AEC0 = 63LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced";
  v1[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_CursorMode_Advanced";
  v1[2] = *(_OWORD *)L"ccessibility_Narrator_CursorMode_Advanced";
  v1[3] = *(_OWORD *)L"lity_Narrator_CursorMode_Advanced";
  v1[4] = *(_OWORD *)L"rator_CursorMode_Advanced";
  v1[5] = *(_OWORD *)L"rsorMode_Advanced";
  v1[6] = *(_OWORD *)L"_Advanced";
  *((_WORD *)v1 + 56) = aSystemsettings_758[56];
  *((_WORD *)v1 + 57) = 0;
  dword_18042AEC8 = 1;
  byte_18042AECC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
