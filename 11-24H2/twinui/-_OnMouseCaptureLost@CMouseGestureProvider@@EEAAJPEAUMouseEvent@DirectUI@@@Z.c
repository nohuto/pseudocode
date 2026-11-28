/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025C490
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x18025C7D8 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        struct DirectUI::MouseEvent *a2)
{
  bool v2; // zf
  DirectUI::Element *TopLevel; // rax
  struct tagPOINT v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_BYTE *)this + 42) == 0;
  *((_BYTE *)this + 41) = 0;
  if ( !v2 )
  {
    v7.x = 0;
    v7.y = 0;
    *((_BYTE *)this + 42) = 0;
    TopLevel = DirectUI::Element::GetTopLevel(*((DirectUI::Element **)this + 6));
    DirectUI::Element::MapElementPoint(TopLevel, *(struct DirectUI::Element **)a2, (const struct tagPOINT *)a2 + 4, &v7);
    CMouseGestureProvider::_SendGestureDetected(this, 15LL);
  }
  return 0LL;
}
