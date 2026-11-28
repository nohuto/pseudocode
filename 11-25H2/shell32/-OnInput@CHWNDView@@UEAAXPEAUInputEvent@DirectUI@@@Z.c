/*
 * XREFs of ?OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180169DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldDoDefaultActionOnEnter@CHWNDView@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18036C5AC (-_ShouldDoDefaultActionOnEnter@CHWNDView@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHWNDView::OnInput(CHWNDView *this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rdx

  if ( (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) == 0
    && *((_DWORD *)a2 + 4) == 1
    && !*((_DWORD *)a2 + 5)
    && *((_WORD *)a2 + 16) == 13 )
  {
    v4 = *a2;
    if ( v4 && CHWNDView::_ShouldDoDefaultActionOnEnter(this, v4) )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)*a2 + 296LL))(*a2);
    *((_BYTE *)a2 + 8) = 1;
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::HWNDElement::OnInput(this, (struct DirectUI::InputEvent *)a2);
}
