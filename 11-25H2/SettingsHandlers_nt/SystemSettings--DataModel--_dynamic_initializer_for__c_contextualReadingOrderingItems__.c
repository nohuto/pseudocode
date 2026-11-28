/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x18003AD20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0x90uLL);
  qword_18042AE30 = (__int64)v0;
  qword_18042AE40 = 65LL;
  qword_18042AE48 = 71LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_ContextualReadingOrderAfter";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_ContextualReadingOrderAfter";
  v0[3] = *(_OWORD *)L"lity_Narrator_ContextualReadingOrderAfter";
  v0[4] = *(_OWORD *)L"rator_ContextualReadingOrderAfter";
  v0[5] = *(_OWORD *)L"ntextualReadingOrderAfter";
  v0[6] = *(_OWORD *)L"ReadingOrderAfter";
  v0[7] = *(_OWORD *)L"rderAfter";
  *((_WORD *)v0 + 64) = aSystemsettings_750[64];
  *((_WORD *)v0 + 65) = 0;
  dword_18042AE50 = 0;
  byte_18042AE54 = 0;
  xmmword_18042AE58 = 0LL;
  qword_18042AE68 = 0LL;
  qword_18042AE70 = 7LL;
  v1 = operator new(0x90uLL);
  *(_QWORD *)&xmmword_18042AE58 = v1;
  qword_18042AE68 = 66LL;
  qword_18042AE70 = 71LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore";
  v1[1] = *((_OWORD *)&_ImageBase + 227106);
  v1[2] = *((_OWORD *)&_ImageBase + 227107);
  v1[3] = *((_OWORD *)&_ImageBase + 227108);
  v1[4] = *((_OWORD *)&_ImageBase + 227109);
  v1[5] = *((_OWORD *)&_ImageBase + 227110);
  v1[6] = *((_OWORD *)&_ImageBase + 227111);
  v1[7] = *((_OWORD *)&_ImageBase + 227112);
  *((_DWORD *)v1 + 32) = *(_DWORD *)L"re";
  *((_WORD *)v1 + 66) = 0;
  dword_18042AE78 = 1;
  byte_18042AE7C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
