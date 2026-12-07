/*
 * XREFs of ?OnInput@CDUIView@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::OnInput(CDUIView *this, struct DirectUI::InputEvent *a2)
{
  if ( !*((_DWORD *)a2 + 3) && *((_DWORD *)a2 + 4) == 1 && *((_DWORD *)a2 + 5) <= 2u && *((_WORD *)a2 + 16) == 9 )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
  else
  {
    DirectUI::HWNDHost::OnInput(this, a2);
  }
}
