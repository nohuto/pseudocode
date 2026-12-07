/*
 * XREFs of ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_DoAction@ViewControl@@AEAAXH@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 */

void __fastcall ViewControl::OnEvent(ViewControl *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // r8
  __int64 (__fastcall *v7)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v7 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Click,
        operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7)) )
  {
    v4 = StrToID((__int64)L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
    ViewControl::_DoAction(this, *(_QWORD *)a2 == Descendent, v6);
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v7 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      ViewControl::_UpdateIcon((IUnknown **)this);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
