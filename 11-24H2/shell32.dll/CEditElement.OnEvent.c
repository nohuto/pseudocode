/*
 * XREFs of ?OnEvent@CEditElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 */

void __fastcall CEditElement::OnEvent(HWND *this, struct DirectUI::Event *a2, __int64 a3)
{
  _QWORD *v4; // rcx
  void *v6; // rcx
  __int64 (__fastcall *v7)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v4 = (_QWORD *)((char *)a2 + 8);
  if ( *((_UNKNOWN **)a2 + 1) != CEditElement::TriggerEditState || *((_DWORD *)a2 + 5) )
  {
    if ( *((_DWORD *)a2 + 5) == 4 )
    {
      v7 = DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v4, (__int64 (__fastcall **)(char *))&v7) )
      {
        InvalidateRect(this[51], 0LL, 1);
        *((_BYTE *)a2 + 16) = 0;
      }
    }
  }
  else
  {
    *v4 = CEditElement::EditState;
    LOBYTE(a3) = 1;
    DirectUI::Element::FireEvent((__int64)this, (__int64)a2, a3, 0LL);
    v6 = (void *)*((_QWORD *)a2 + 5);
    if ( v6 )
    {
      CoTaskMemFree(v6);
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
