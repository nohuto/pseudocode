/*
 * XREFs of ?OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18034F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z @ 0x18034F5C0 (-_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z.c)
 */

void __fastcall CMetadataElement::OnEvent(CMetadataElement *this, struct DirectUI::Event *a2)
{
  void *v2; // rax

  v2 = (void *)*((_QWORD *)a2 + 1);
  if ( v2 == CEditElement::EditState && *((_DWORD *)a2 + 5) == 2 && *((_QWORD *)this + 31) )
  {
    CMetadataElement::_FireInteractionEvent(this, *((unsigned int *)a2 + 8), *((_QWORD *)a2 + 5));
  }
  else if ( v2 == CMetadataElement::DelayedMetadataInteraction && !*((_DWORD *)a2 + 5) )
  {
    *((_QWORD *)a2 + 1) = CMetadataElement::MetadataInteraction;
    DirectUI::Element::FireEvent(this, a2, 1, 0);
  }
  DirectUI::Element::OnEvent(this, a2);
}
