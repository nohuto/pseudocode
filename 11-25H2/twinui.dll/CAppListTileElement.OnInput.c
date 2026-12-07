/*
 * XREFs of ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppListTileElement::OnInput(CAppListTileElement *this, struct DirectUI::InputEvent *a2)
{
  CCrossSlideGestureProvider *v4; // rcx
  __int64 v5; // rcx
  CAppListTileRearrangeBehavior *v6; // rcx

  v4 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 50);
  if ( v4 )
  {
    CCrossSlideGestureProvider::OnInput(v4, this, a2);
  }
  if ( !*((_BYTE *)a2 + 8) )
  {
    v5 = *((_QWORD *)this + 51);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, CAppListTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v5 + 8) + 88LL))(
        v5 + 8,
        this,
        a2);
    }
    if ( !*((_BYTE *)a2 + 8) )
    {
      v6 = (CAppListTileRearrangeBehavior *)*((_QWORD *)this + 52);
      if ( v6 )
      {
        CAppListTileRearrangeBehavior::OnInput(v6, this, a2);
      }
      if ( !*((_BYTE *)a2 + 8) )
      {
        DirectUI::TouchButton::OnInput((__int64)this, (__int64)a2);
      }
    }
  }
}
