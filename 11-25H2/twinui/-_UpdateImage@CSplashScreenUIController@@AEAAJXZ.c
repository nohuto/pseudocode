/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x180346EE4
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803464F0 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x180346AE0 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180346B00 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknown_vtbl *v2; // rcx
  unsigned int v3; // edi
  IUnknown_vtbl *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // r14
  struct ISharedBitmap *v8; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v10; // rbx
  DirectUI::Element *v12; // [rsp+20h] [rbp-28h]
  unsigned int v13; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v14; // [rsp+30h] [rbp-18h]
  struct IUnknown *v15; // [rsp+38h] [rbp-10h]

  v2 = this[8].__vftable;
  if ( v2 )
  {
    v3 = 0;
    if ( HIDWORD(this[9].__vftable) != LODWORD(this[9].__vftable) )
    {
      v12 = (DirectUI::Element *)v2;
      v13 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)v2, &v13);
      v4 = this[8].__vftable;
      v5 = StrToID(L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        HIDWORD(this[9].__vftable) = 5;
        if ( LODWORD(this[9].__vftable) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          v14 = this + 13;
          v15 = this + 17;
          EnterCriticalSection((LPCRITICAL_SECTION)&this[17]);
          v8 = (struct ISharedBitmap *)this[SLODWORD(this[9].__vftable) + 13].__vftable;
          if ( v8 )
          {
            Graphic = DirectUI::Value::CreateGraphic(v8, 2u, 0xFFFFFFFF);
            v10 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v7, DirectUI::Element::ContentProp, 1, Graphic);
              DirectUI::Value::Release(v10);
              DirectUI::Element::SetVisible(v7, 1);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          if ( this != (struct IUnknown *)-136LL )
            LeaveCriticalSection((LPCRITICAL_SECTION)&this[17]);
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v13 )
        DirectUI::Element::EndDefer(v12, v13);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
