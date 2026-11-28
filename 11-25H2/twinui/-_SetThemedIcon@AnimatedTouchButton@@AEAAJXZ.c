/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180305E98
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180305D10 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803B1B40 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     LoadIconWithScaleDown @ 0x18011E13C (LoadIconWithScaleDown.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801C588C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x1802E483C (-CalculateColorLuminosity@@YANK@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180372A68 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x180387D6C (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x180387DD0 (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // bl
  struct DirectUI::Value *Value; // rax
  struct DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // eax
  double v6; // xmm7_8
  double v7; // xmm0_8
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rdi
  int LocalWidth; // r14d
  int LocalHeight; // eax
  int v13; // ecx
  HRESULT v14; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v16; // rbx
  int pvParam; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+34h] [rbp-2Ch]
  __int64 v20; // [rsp+38h] [rbp-28h]
  HICON hIcon; // [rsp+88h] [rbp+28h] BYREF
  DirectUI::Value *v22; // [rsp+90h] [rbp+30h] BYREF

  v19 = 0;
  pvParam = 16;
  v20 = 0LL;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v19 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    hIcon = 0LL;
    v4 = Value;
    CValuePtr::Release((DirectUI::Value **)&hIcon);
    hIcon = (HICON)v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    CValuePtr::Release((DirectUI::Value **)&hIcon);
    v2 = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
  }
  v8 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = Descendent;
  if ( Descendent )
  {
    hIcon = 0LL;
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v10);
    if ( v2 )
      v13 = *((_DWORD *)this + 95);
    else
      v13 = *((_DWORD *)this + 94);
    v14 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)(unsigned __int16)v13, LocalWidth, LocalHeight, &hIcon);
    if ( v14 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      v22 = 0LL;
      v16 = Graphic;
      CValuePtr::Release(&v22);
      v22 = v16;
      if ( v16 )
      {
        v14 = DirectUI::Element::SetValue(v10, DirectUI::Element::ContentProp, 1, v16);
      }
      else
      {
        v14 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&v22);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v14;
}
