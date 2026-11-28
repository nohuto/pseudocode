/*
 * XREFs of ?OnKeyFocusMoved@CHWNDView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1801B08A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHWNDView::OnKeyFocusMoved(CHWNDView *this, struct DirectUI::Element *a2, struct DirectUI::Element *a3)
{
  __int64 ClassInfoPtr; // rbx
  __int64 v7; // rbx

  if ( a2 )
  {
    ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2) == ClassInfoPtr )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 456LL))(a2, 0LL);
  }
  if ( a3 )
  {
    v7 = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3) == v7 )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, 0LL);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
