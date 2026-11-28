/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1802E662C
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E5F50 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1802E64D4 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC50 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801C621C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x1802E5A3C (-CalculateColorLuminosity@@YANK@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180373788 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  __int64 v1; // rdi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // eax
  double v6; // xmm7_8
  double v7; // xmm6_8
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( *((_DWORD *)this + 118) )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v11 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v11);
    v11 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x159u);
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    v8 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    LOBYTE(v1) = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
    LODWORD(v1) = DirectUI::Element::SetValue(
                    Descendent,
                    DirectUI::Element::ContentProp,
                    1,
                    *((struct DirectUI::Value **)this + v1 + 57));
    CValuePtr::Release(&v11);
  }
  return (unsigned int)v1;
}
