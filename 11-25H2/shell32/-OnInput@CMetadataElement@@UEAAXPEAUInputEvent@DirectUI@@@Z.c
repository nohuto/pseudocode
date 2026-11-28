/*
 * XREFs of ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180356800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z @ 0x180356B50 (-_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x18036CFD0 (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 */

void __fastcall CMetadataElement::OnInput(CMetadataElement *this, struct DirectUI::InputEvent *a2)
{
  CDisplayElement *v4; // rcx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_QWORD *)a2 + 2) )
  {
    v4 = (CDisplayElement *)*((_QWORD *)this + 32);
    if ( v4 )
    {
      rc = 0LL;
      CDisplayElement::GetHotZone(v4, (int)a2, &rc);
      if ( PtInRect(&rc, *(POINT *)((char *)a2 + 32)) )
        CMetadataElement::_FireInteractionEvent(this, 5LL, 0LL);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
