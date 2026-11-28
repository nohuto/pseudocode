/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x180038C30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax
  _OWORD *v2; // rax

  v0 = operator new(0x70uLL);
  qword_18042A840 = (__int64)v0;
  qword_18042A850 = 49LL;
  qword_18042A858 = 55LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_ModeDocked";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_ModeDocked";
  v0[2] = *(_OWORD *)L"ccessibility_Magnifier_ModeDocked";
  v0[3] = *(_OWORD *)L"lity_Magnifier_ModeDocked";
  v0[4] = *(_OWORD *)L"nifier_ModeDocked";
  v0[5] = *(_OWORD *)L"odeDocked";
  *((_WORD *)v0 + 48) = aSystemsettings_1629[48];
  *((_WORD *)v0 + 49) = 0;
  dword_18042A860 = 1;
  byte_18042A864 = 0;
  xmmword_18042A868 = 0LL;
  qword_18042A878 = 0LL;
  qword_18042A880 = 7LL;
  v1 = operator new(0x70uLL);
  *(_QWORD *)&xmmword_18042A868 = v1;
  qword_18042A878 = 53LL;
  qword_18042A880 = 55LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_ModeFullScreen";
  v1[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_ModeFullScreen";
  v1[2] = *(_OWORD *)L"ccessibility_Magnifier_ModeFullScreen";
  v1[3] = *(_OWORD *)L"lity_Magnifier_ModeFullScreen";
  v1[4] = *(_OWORD *)L"nifier_ModeFullScreen";
  v1[5] = *(_OWORD *)L"odeFullScreen";
  *((_QWORD *)v1 + 12) = *(_QWORD *)L"creen";
  *((_WORD *)v1 + 52) = aSystemsettings_236[52];
  *((_WORD *)v1 + 53) = 0;
  dword_18042A888 = 2;
  byte_18042A88C = 1;
  xmmword_18042A890 = 0LL;
  qword_18042A8A0 = 0LL;
  qword_18042A8A8 = 7LL;
  v2 = operator new(0x60uLL);
  *(_QWORD *)&xmmword_18042A890 = v2;
  qword_18042A8A0 = 47LL;
  qword_18042A8A8 = 47LL;
  *v2 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_ModeLens";
  v2[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_ModeLens";
  v2[2] = *(_OWORD *)L"ccessibility_Magnifier_ModeLens";
  v2[3] = *(_OWORD *)L"lity_Magnifier_ModeLens";
  v2[4] = *(_OWORD *)L"nifier_ModeLens";
  *((_QWORD *)v2 + 10) = *(_QWORD *)L"odeLens";
  *((_DWORD *)v2 + 22) = *(_DWORD *)L"ens";
  *((_WORD *)v2 + 46) = aSystemsettings_935[46];
  *((_WORD *)v2 + 47) = 0;
  dword_18042A8B0 = 3;
  byte_18042A8B4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
