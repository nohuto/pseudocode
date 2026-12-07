/*
 * XREFs of ?OnInput@CSplitButton@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSplitButton::OnInput(CSplitButton *this, struct DirectUI::InputEvent *a2)
{
  const wchar_t *v4; // rcx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi

  if ( *(_QWORD *)((char *)a2 + 12) != 0x100000000LL )
  {
    goto LABEL_17;
  }
  if ( *((_WORD *)a2 + 16) == 32 || *((_WORD *)a2 + 16) == 13 )
  {
    goto LABEL_8;
  }
  if ( *((_WORD *)a2 + 16) != 40 )
  {
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 59) )
  {
LABEL_8:
    v4 = L"ActionButton";
  }
  else
  {
    if ( !*((_DWORD *)this + 58) )
    {
      goto LABEL_17;
    }
    v4 = L"SplitMenuButton";
  }
  v5 = StrToID((__int64)v4);
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  v8 = Descendent;
  if ( Descendent )
  {
    if ( *((_DWORD *)a2 + 5) )
    {
      if ( *((_DWORD *)a2 + 5) != 1
        || *((_QWORD *)this + 30) != Descendent
        || !(unsigned __int8)DirectUI::Button::GetPressed(Descendent) )
      {
        goto LABEL_17;
      }
      DirectUI::Button::SetPressed(v8, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 296LL))(v8);
    }
    else
    {
      LOBYTE(v7) = 1;
      *((_QWORD *)this + 30) = Descendent;
      DirectUI::Button::SetPressed(Descendent, v7);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_17:
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
}
