/*
 * XREFs of ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180307BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B7030 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801C621C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803087D8 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SharableItemTile::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Element *v9; // rbx
  unsigned int Color; // eax
  DirectUI::Element *v11; // rbx
  unsigned int v12; // eax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    s_SetTileTooltip((struct DirectUI::Element *)this);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) && DirectUI::Value::GetBool(a5)
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
         && DirectUI::Value::GetBool(a5)
         && DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this)
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::ShowKeyFocusProp)
         && DirectUI::Value::GetBool(a5)
         && (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this) )
  {
    v9 = this[48];
    Color = CImmersiveColor::GetColor(0x39Cu);
    DirectUI::Element::SetForegroundColor(v9, Color);
    v11 = this[49];
    v12 = CImmersiveColor::GetColor(0x39Cu);
    DirectUI::Element::SetForegroundColor(v11, v12);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
         && !DirectUI::Value::GetBool(a5)
         && (!(*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this)
          || !DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this))
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
         && !DirectUI::Value::GetBool(a5)
         && !DirectUI::Element::GetMouseWithin((DirectUI::Element *)this) )
  {
    DirectUI::Element::RemoveLocalValue(
      this[48],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this[49],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
  AnimatedTouchButton::OnPropertyChanged((AnimatedTouchButton *)this, a2, a3, a4, a5);
}
