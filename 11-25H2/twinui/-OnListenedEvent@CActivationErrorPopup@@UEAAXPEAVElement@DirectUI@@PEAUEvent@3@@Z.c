/*
 * XREFs of ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180140AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180136ACC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ @ 0x1801409E4 (-OnActionLink@CActivationErrorPopup@@QEAAXXZ.c)
 */

void __fastcall CActivationErrorPopup::OnListenedEvent(
        CActivationErrorPopup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  __int64 (__fastcall *v7)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v7) )
    {
      v5 = (DirectUI::Element *)*((_QWORD *)this + 13);
      v6 = StrToID(L"ActionLink");
      if ( *(struct DirectUI::Element **)a3 == DirectUI::Element::FindDescendent(v5, v6) )
      {
        CActivationErrorPopup::OnActionLink(this);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
