/*
 * XREFs of ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 */

__int64 __fastcall CDUISizerElement::Notify(CDUISizerElement *this, const unsigned __int16 *a2)
{
  CDUISizerElement *v4; // rdi
  IPropertyBag *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rdx
  BOOL value; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v4 = (CDUISizerElement *)((char *)this - 224);
    if ( DirectUI::Element::GetRoot((__int64)this - 224) )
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
              {
                *((_DWORD *)this + 15) = 1;
              }
              DisableAnimations();
              LOBYTE(v7) = value;
              DirectUI::Element::SetVisible(*((_QWORD *)this + 10), v7);
              v8 = -3;
              if ( value )
              {
                v9 = *((unsigned int *)this + 7);
              }
              else
              {
                v9 = 4294967293LL;
              }
              DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 10), v9);
              if ( value )
              {
                v8 = *((_DWORD *)this + 6);
              }
              DirectUI::Element::SetLayoutPos((__int64)v4, v8);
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
        {
          *((_DWORD *)this + 15) = 1;
        }
        CDUISizerElement::_Render(v4);
      }
    }
  }
  return 0LL;
}
