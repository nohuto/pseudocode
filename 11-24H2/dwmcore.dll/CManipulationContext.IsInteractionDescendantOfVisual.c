/*
 * XREFs of ?IsInteractionDescendantOfVisual@CManipulationContext@@CA_NPEBVCInteraction@@PEBVCVisual@@@Z
 * Callers:
 *     ?InvalidateMCs@CManipulationContext@@SAXPEAUMCCollections@@PEAVCVisual@@PEAVCInteraction@@W4MidManipulationUpdateType@@PEAI@Z
 *     ?TotalContactsCapturedUnderVisual@CManipulationContext@@SAIPEBUMCCollections@@PEAVCVisual@@PEAPEAVCInteraction@@@Z
 * Callees:
 *     ?GetVisualEffectiveParentImpl@CManipulationContext@@CAPEBVCVisual@@PEBV2@PEA_N@Z
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 */

bool __fastcall CManipulationContext::IsInteractionDescendantOfVisual(
        const struct CInteraction *a1,
        const struct CVisual *a2)
{
  const struct CVisual *VisualNoRef; // rax
  bool *v4; // rdx
  bool v5; // bl

  VisualNoRef = CInteraction::GetVisualNoRef(a1);
  v5 = 0;
  while ( VisualNoRef && !v5 )
  {
    v5 = VisualNoRef == a2;
    VisualNoRef = CManipulationContext::GetVisualEffectiveParentImpl(VisualNoRef, v4);
  }
  return v5;
}
