/*
 * XREFs of ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x180053628
 * Callers:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x180053498 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18036D630 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036DCF0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180051944 (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x180053CE4 (--1CValuePtr@@QEAA@XZ.c)
 */

__int64 __fastcall DUI_GetForegroundColor(struct DirectUI::Element *a1)
{
  unsigned int ColorFromValue; // ebx
  struct DirectUI::Value *Value; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
            2,
            0LL);
  ColorFromValue = GetColorFromValue(Value);
  CValuePtr::~CValuePtr((CValuePtr *)&Value);
  return ColorFromValue;
}
