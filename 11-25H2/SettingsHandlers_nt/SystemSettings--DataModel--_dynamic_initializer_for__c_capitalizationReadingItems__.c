/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180037380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax
  _OWORD *v2; // rax

  v0 = operator new(0x90uLL);
  qword_18042B040 = (__int64)v0;
  qword_18042B050 = 68LL;
  qword_18042B058 = 71LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_CapitalizationReading_Disabled";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_CapitalizationReading_Disabled";
  v0[3] = *(_OWORD *)L"lity_Narrator_CapitalizationReading_Disabled";
  v0[4] = *(_OWORD *)L"rator_CapitalizationReading_Disabled";
  v0[5] = *(_OWORD *)L"pitalizationReading_Disabled";
  v0[6] = *(_OWORD *)L"tionReading_Disabled";
  v0[7] = *(_OWORD *)L"ing_Disabled";
  *((_QWORD *)v0 + 16) = *(_QWORD *)L"bled";
  *((_WORD *)v0 + 68) = 0;
  dword_18042B060 = 0;
  byte_18042B064 = 1;
  xmmword_18042B068 = 0LL;
  qword_18042B078 = 0LL;
  qword_18042B080 = 7LL;
  v1 = operator new(0xA0uLL);
  *(_QWORD *)&xmmword_18042B068 = v1;
  qword_18042B078 = 72LL;
  qword_18042B080 = 79LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich";
  v1[1] = *((_OWORD *)&_ImageBase + 227170);
  v1[2] = *((_OWORD *)&_ImageBase + 227171);
  v1[3] = *((_OWORD *)&_ImageBase + 227172);
  v1[4] = *((_OWORD *)&_ImageBase + 227173);
  v1[5] = *((_OWORD *)&_ImageBase + 227174);
  v1[6] = *((_OWORD *)&_ImageBase + 227175);
  v1[7] = *((_OWORD *)&_ImageBase + 227176);
  v1[8] = *(_OWORD *)L"easePich";
  *((_WORD *)v1 + 72) = 0;
  dword_18042B088 = 1;
  byte_18042B08C = 0;
  xmmword_18042B090 = 0LL;
  qword_18042B0A0 = 0LL;
  qword_18042B0A8 = 7LL;
  v2 = operator new(0x90uLL);
  *(_QWORD *)&xmmword_18042B090 = v2;
  qword_18042B0A0 = 66LL;
  qword_18042B0A8 = 71LL;
  *v2 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap";
  v2[1] = *((_OWORD *)&_ImageBase + 227161);
  v2[2] = *((_OWORD *)&_ImageBase + 227162);
  v2[3] = *((_OWORD *)&_ImageBase + 227163);
  v2[4] = *((_OWORD *)&_ImageBase + 227164);
  v2[5] = *((_OWORD *)&_ImageBase + 227165);
  v2[6] = *((_OWORD *)&_ImageBase + 227166);
  v2[7] = *((_OWORD *)&_ImageBase + 227167);
  *((_DWORD *)v2 + 32) = *(_DWORD *)L"ap";
  *((_WORD *)v2 + 66) = 0;
  dword_18042B0B0 = 2;
  byte_18042B0B4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
