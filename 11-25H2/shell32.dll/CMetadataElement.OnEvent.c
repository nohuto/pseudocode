/*
 * XREFs of ?OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z
 */

void __fastcall CMetadataElement::OnEvent(CMetadataElement *this, struct DirectUI::Event *a2, __int64 a3)
{
  void *v3; // rax

  v3 = (void *)*((_QWORD *)a2 + 1);
  if ( v3 == CEditElement::EditState && *((_DWORD *)a2 + 5) == 2 && *((_QWORD *)this + 31) )
  {
    CMetadataElement::_FireInteractionEvent((__int64)this, *((_DWORD *)a2 + 8), *((_QWORD *)a2 + 5));
  }
  else if ( v3 == CMetadataElement::DelayedMetadataInteraction && !*((_DWORD *)a2 + 5) )
  {
    LOBYTE(a3) = 1;
    *((_QWORD *)a2 + 1) = CMetadataElement::MetadataInteraction;
    DirectUI::Element::FireEvent((__int64)this, (__int64)a2, a3, 0LL);
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
