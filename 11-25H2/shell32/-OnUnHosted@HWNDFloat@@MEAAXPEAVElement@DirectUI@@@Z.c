/*
 * XREFs of ?OnUnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1801BE1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::OnUnHosted(HWNDFloat *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnUnHosted(this, a2);
  if ( *((_QWORD *)this + 27) )
  {
    SetRectEmpty((LPRECT)this + 15);
    SetWindowPos(*((HWND *)this + 27), 0LL, 0, 0, 0, 0, 0x16u);
    SetRectEmpty((LPRECT)this + 16);
    ShowWindow(*((HWND *)this + 27), 0);
    SetParent(*((HWND *)this + 27), 0LL);
  }
}
