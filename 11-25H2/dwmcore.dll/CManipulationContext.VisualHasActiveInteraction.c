/*
 * XREFs of ?VisualHasActiveInteraction@CManipulationContext@@CA_NPEAVCVisual@@I@Z
 * Callers:
 *     ?CleanTreeState@CManipulationContext@@SAXPEAVCInteraction@@PEAV1@PEAVCComposition@@_NW4InputType@@@Z
 *     ?PropagateVisualManipulationNotificationFlag@CManipulationContext@@SAXPEAVCVisual@@_NPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@I@Z
 * Callees:
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?HasInteraction@CVisual@@QEBA_NXZ
 */

char __fastcall CManipulationContext::VisualHasActiveInteraction(struct CVisual *a1, unsigned int a2)
{
  bool HasInteraction; // al
  CVisual *v4; // r11
  char v5; // r10
  CInteraction *InteractionInternal; // rax

  HasInteraction = CVisual::HasInteraction(a1);
  v5 = 0;
  if ( HasInteraction )
  {
    InteractionInternal = CVisual::GetInteractionInternal(v4);
    if ( (unsigned int)CInteraction::GetTotalNumContacts(InteractionInternal) > a2 )
    {
      return 1;
    }
  }
  return v5;
}
