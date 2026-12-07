/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     __security_check_cookie
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, const struct ExplorerCommandItem *a2)
{
  const struct ExplorerCommandItem *v2; // rbx
  unsigned int v4; // r10d
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbp
  _BYTE v16[80]; // [rsp+20h] [rbp-78h] BYREF

  v2 = a2;
  LOBYTE(a2) = (*((_BYTE *)a2 + 20) & 1) == 0;
  DirectUI::Element::SetEnabled((__int64)this, (__int64)a2);
  v5 = 0;
  if ( (unsigned int)IsRightSideCommand((const struct _GUID *)v2) )
  {
    goto LABEL_5;
  }
  v6 = *(_QWORD *)v2 - UICID_DefaultVerb;
  if ( *(_QWORD *)v2 == (_QWORD)UICID_DefaultVerb )
  {
    v6 = *((_QWORD *)v2 + 1) - *((_QWORD *)&UICID_DefaultVerb + 1);
  }
  if ( !v6 )
  {
LABEL_5:
    v4 = *((_DWORD *)v2 + 10);
  }
  CSplitButton::UpdateIcon(this, v4);
  if ( (int)SHStringFromGUIDW((__int64)v2, (__int64)v16, 39LL) >= 0 )
  {
    DirectUI::Element::SetID((__int64)this, (__int64)v16);
  }
  v7 = *((_QWORD *)v2 + 3);
  if ( v7 )
  {
    DirectUI::Element::SetAccName((__int64)this, v7);
    if ( (*((_BYTE *)v2 + 16) & 4) == 0 )
    {
      v8 = StrToID((__int64)L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
      DirectUI::Element::SetContentString(Descendent, *((_QWORD *)v2 + 3));
    }
  }
  if ( *((_QWORD *)v2 + 4) )
  {
    v10 = StrToID((__int64)L"ActionButton");
    v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
    DirectUI::Element::SetAccDesc(v11, *((_QWORD *)v2 + 4));
    DirectUI::Element::SetAccDesc((__int64)this, *((_QWORD *)v2 + 4));
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v12 = StrToID((__int64)L"MenuButtonGlyph");
    v13 = DirectUI::Element::FindDescendent((__int64)this, v12);
    v15 = v13;
    if ( v13 )
    {
      if ( (*((_BYTE *)v2 + 16) & 1) != 0 || *((char *)v2 + 16) < 0 )
      {
        v5 = 1;
      }
      LOBYTE(v14) = v5;
      *((_DWORD *)this + 59) = v5;
      DirectUI::Element::SetVisible(v13, v14);
      DirectUI::Element::SetLayoutPos(v15, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
