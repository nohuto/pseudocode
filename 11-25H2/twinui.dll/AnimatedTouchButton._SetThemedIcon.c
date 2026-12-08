/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 * Callers:
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     LoadIconWithScaleDown
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // bl
  __int64 Value; // rax
  struct DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // eax
  double v6; // xmm7_8
  double v7; // xmm6_8
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rdi
  int LocalWidth; // r14d
  int LocalHeight; // eax
  int v13; // ecx
  int v14; // ebx
  __int64 Graphic; // rax
  __int64 v16; // rbx
  int pvParam; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+34h] [rbp-2Ch]
  __int64 v20; // [rsp+38h] [rbp-28h]
  HICON hIcon; // [rsp+88h] [rbp+28h] BYREF
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF

  v19 = 0;
  pvParam = 16;
  v20 = 0LL;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v19 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::BackgroundProp, 2LL, 0LL);
    hIcon = 0LL;
    v4 = (struct DirectUI::Value *)Value;
    CValuePtr::Release((CValuePtr *)&hIcon);
    hIcon = (HICON)v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
    {
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    }
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    CValuePtr::Release((CValuePtr *)&hIcon);
    v2 = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
  }
  v8 = StrToID((__int64)L"eIcon");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = Descendent;
  if ( Descendent )
  {
    hIcon = 0LL;
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v10);
    if ( v2 )
    {
      v13 = *((_DWORD *)this + 95);
    }
    else
    {
      v13 = *((_DWORD *)this + 94);
    }
    v14 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)(unsigned __int16)v13, LocalWidth, LocalHeight, &hIcon);
    if ( v14 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic((__int64)hIcon, 0LL, 0LL, 0LL);
      v22 = 0LL;
      v16 = Graphic;
      CValuePtr::Release((CValuePtr *)&v22);
      v22 = v16;
      if ( v16 )
      {
        v14 = DirectUI::Element::SetValue((__int64)v10, (__int64)DirectUI::Element::ContentProp, 1LL, v16);
      }
      else
      {
        v14 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release((CValuePtr *)&v22);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v14;
}
