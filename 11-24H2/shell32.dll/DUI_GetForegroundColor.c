/*
 * XREFs of ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 */

__int64 __fastcall DUI_GetForegroundColor(struct DirectUI::Element *a1)
{
  unsigned int ColorFromValue; // ebx
  struct DirectUI::Value *Value; // [rsp+38h] [rbp+10h] BYREF

  Value = (struct DirectUI::Value *)DirectUI::Element::GetValue(
                                      (__int64)a1,
                                      (__int64)DirectUI::Element::ForegroundProp,
                                      2LL,
                                      0LL);
  ColorFromValue = GetColorFromValue(Value);
  CValuePtr::~CValuePtr((CValuePtr *)&Value);
  return ColorFromValue;
}
