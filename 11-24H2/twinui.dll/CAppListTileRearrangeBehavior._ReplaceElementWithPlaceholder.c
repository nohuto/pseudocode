/*
 * XREFs of ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 */

__int64 __fastcall CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  __int64 *v4; // rdi
  int v5; // r14d
  __int64 v6; // rbx
  unsigned int LayoutPos; // eax
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rbx
  unsigned int Width; // eax
  __int64 v14; // rbx
  unsigned int Height; // eax
  int Index; // eax
  CAppListTileRearrangeBehavior *v17; // rcx
  __int64 Location; // rbx
  struct tagSIZE ElementExtent; // rdi
  __int64 Parent; // [rsp+20h] [rbp-28h]
  _DWORD v22[8]; // [rsp+28h] [rbp-20h] BYREF

  v22[0] = 0;
  Parent = DirectUI::Element::GetParent((__int64)a2);
  DirectUI::Element::StartDefer(Parent, (__int64)v22);
  v4 = (__int64 *)((char *)this + 144);
  v5 = DirectUI::Element::Create(0LL, Parent, 0LL, (__int64)v4);
  if ( v5 >= 0 )
  {
    v6 = *v4;
    LayoutPos = DirectUI::Element::GetLayoutPos((__int64)a2);
    DirectUI::Element::SetLayoutPos(v6, LayoutPos);
    v8 = *v4;
    v9 = DirectUI::Element::GetX((__int64)a2);
    DirectUI::Element::SetX(v8, v9);
    v10 = *v4;
    v11 = DirectUI::Element::GetY((__int64)a2);
    DirectUI::Element::SetY(v10, v11);
    v12 = *v4;
    Width = DirectUI::Element::GetWidth((__int64)a2);
    DirectUI::Element::SetWidth(v12, Width);
    v14 = *v4;
    Height = DirectUI::Element::GetHeight((__int64)a2);
    DirectUI::Element::SetHeight(v14, Height);
    DirectUI::Element::SetVisible(*v4, 0LL);
    Index = DirectUI::Element::GetIndex((__int64)a2);
    v5 = DirectUI::Element::Insert(Parent, *v4, (unsigned int)(Index + 1));
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(*v4, 0LL);
      *v4 = 0LL;
    }
    else
    {
      CAppListTileRearrangeBehavior::_SetElementLayered(v17, a2, 1);
      Location = DUI_GetLocation((__int64)a2);
      ElementExtent = DUI_GetElementExtent(a2);
      DirectUI::Element::SetLayoutPos((__int64)a2, 4294967294LL);
      DirectUI::Element::SetX((__int64)a2, (unsigned int)Location);
      DirectUI::Element::SetY((__int64)a2, HIDWORD(Location));
      DirectUI::Element::SetWidth((__int64)a2, (unsigned int)ElementExtent.cx);
      DirectUI::Element::SetHeight((__int64)a2, (unsigned int)ElementExtent.cy);
    }
  }
  if ( v22[0] )
  {
    DirectUI::Element::EndDefer(Parent);
  }
  return (unsigned int)v5;
}
