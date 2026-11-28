/*
 * XREFs of ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180062230
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180061A30 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180061BE0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E170 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180131C8C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 */

__int64 __fastcall CDUISizerElement::Notify(CDUISizerElement *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v4; // rdi
  IPropertyBag *v6; // rcx
  int v7; // esi
  int v8; // edx
  BOOL value; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v4 = (CDUISizerElement *)((char *)this - 224);
    if ( DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224)) )
    {
      if ( StrCmpICW(a2, (LPCWSTR)this + 316) && StrCmpICW(a2, (LPCWSTR)this + 1096) )
      {
        if ( !StrCmpICW(a2, (LPCWSTR)this + 576) )
        {
          v6 = (IPropertyBag *)*((_QWORD *)this + 2);
          if ( v6 )
          {
            value = 1;
            if ( PSPropertyBag_ReadBOOL(v6, (LPCWSTR)this + 576, &value) >= 0 )
            {
              if ( !*((_DWORD *)this + 14) )
                *((_DWORD *)this + 15) = 1;
              DisableAnimations();
              DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 10), value);
              v7 = -3;
              if ( value )
                v8 = *((_DWORD *)this + 7);
              else
                v8 = -3;
              DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 10), v8);
              if ( value )
                v7 = *((_DWORD *)this + 6);
              DirectUI::Element::SetLayoutPos(v4, v7);
              EnableAnimations();
              CDUISizerElement::_Render(v4);
              CDUISizerElement::SaveToStream(v4);
            }
          }
        }
      }
      else
      {
        if ( !*((_DWORD *)this + 14) )
          *((_DWORD *)this + 15) = 1;
        CDUISizerElement::_Render(v4);
      }
    }
  }
  return 0LL;
}
