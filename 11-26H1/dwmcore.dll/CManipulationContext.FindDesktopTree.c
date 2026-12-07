/*
 * XREFs of ?FindDesktopTree@CManipulationContext@@SAXPEAUMCCollections@@PEAVCInteraction@@PEAU_LUID@@@Z
 * Callers:
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 *     ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callees:
 *     ?FindManipulationContext@CManipulationContext@@CAPEAV1@PEBUMCCollections@@PEBVCInteraction@@PEAH@Z
 *     ?GetMCRoot@CManipulationContext@@CAPEAVCInteraction@@PEBV2@@Z
 */

void __fastcall CManipulationContext::FindDesktopTree(
        struct MCCollections *a1,
        struct CInteraction *a2,
        struct _LUID *a3)
{
  const struct CInteraction *MCRoot; // rax
  const struct MCCollections *v5; // r8
  struct _LUID *ManipulationContext; // rax

  *a3 = c_defaultDesktopLuid;
  if ( a2 )
  {
    MCRoot = CManipulationContext::GetMCRoot(a2);
    ManipulationContext = (struct _LUID *)CManipulationContext::FindManipulationContext(v5, MCRoot, (int *)v5);
    if ( ManipulationContext )
    {
      *a3 = ManipulationContext[4];
    }
  }
}
