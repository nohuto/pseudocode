/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknownVtbl *lpVtbl; // rcx
  unsigned int v3; // edi
  IUnknownVtbl *v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // r14
  __int64 v8; // rdx
  IUnknownVtbl *v9; // rcx
  __int64 Graphic; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v16; // [rsp+30h] [rbp-18h]
  struct IUnknown *v17; // [rsp+38h] [rbp-10h]

  lpVtbl = this[8].lpVtbl;
  if ( lpVtbl )
  {
    v3 = 0;
    if ( HIDWORD(this[9].lpVtbl) != LODWORD(this[9].lpVtbl) )
    {
      v14 = (__int64)lpVtbl;
      v15 = 0;
      DirectUI::Element::StartDefer((__int64)lpVtbl, (__int64)&v15);
      v4 = this[8].lpVtbl;
      v5 = StrToID((__int64)L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent((__int64)v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        DirectUI::Element::SetVisible(Descendent, 0LL);
        HIDWORD(this[9].lpVtbl) = 5;
        if ( LODWORD(this[9].lpVtbl) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          v16 = this + 13;
          v17 = this + 17;
          EnterCriticalSection((LPCRITICAL_SECTION)&this[17]);
          v9 = this[SLODWORD(this[9].lpVtbl) + 13].lpVtbl;
          if ( v9 )
          {
            LOBYTE(v8) = 2;
            Graphic = DirectUI::Value::CreateGraphic((__int64)v9, v8, 0xFFFFFFFFLL);
            v11 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v7, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
              DirectUI::Value::Release(v11);
              LOBYTE(v12) = 1;
              DirectUI::Element::SetVisible(v7, v12);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          if ( this != (struct IUnknown *)-136LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)&this[17]);
          }
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v15 )
      {
        DirectUI::Element::EndDefer(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
