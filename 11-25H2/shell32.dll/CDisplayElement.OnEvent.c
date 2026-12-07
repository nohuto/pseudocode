/*
 * XREFs of ?OnEvent@CDisplayElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::OnEvent(CDisplayElement *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      v4 = *((_QWORD *)this + 28);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 176LL))(v4);
      }
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
