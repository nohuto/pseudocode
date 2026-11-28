/*
 * XREFs of ?OnInput@CSplitButton@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180360090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSplitButton::OnInput(CSplitButton *this, struct DirectUI::InputEvent *a2)
{
  const wchar_t *v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Button *Descendent; // rax
  DirectUI::Button *v7; // rsi

  if ( *(_QWORD *)((char *)a2 + 12) != 0x100000000LL )
    goto LABEL_17;
  if ( *((_WORD *)a2 + 16) == 32 || *((_WORD *)a2 + 16) == 13 )
    goto LABEL_8;
  if ( *((_WORD *)a2 + 16) != 40 )
    goto LABEL_17;
  if ( *((_DWORD *)this + 59) )
  {
LABEL_8:
    v4 = L"ActionButton";
  }
  else
  {
    if ( !*((_DWORD *)this + 58) )
      goto LABEL_17;
    v4 = L"SplitMenuButton";
  }
  v5 = StrToID(v4);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    if ( *((_DWORD *)a2 + 5) )
    {
      if ( *((_DWORD *)a2 + 5) != 1
        || *((DirectUI::Button **)this + 30) != Descendent
        || !DirectUI::Button::GetPressed(Descendent) )
      {
        goto LABEL_17;
      }
      DirectUI::Button::SetPressed(v7, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v7 + 296LL))(v7);
    }
    else
    {
      *((_QWORD *)this + 30) = Descendent;
      DirectUI::Button::SetPressed(Descendent, 1);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_17:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
