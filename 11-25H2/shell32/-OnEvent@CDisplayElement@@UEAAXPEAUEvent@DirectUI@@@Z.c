/*
 * XREFs of ?OnEvent@CDisplayElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18036D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::OnEvent(CDisplayElement *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v5) )
    {
      v4 = *((_QWORD *)this + 28);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 176LL))(v4);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
