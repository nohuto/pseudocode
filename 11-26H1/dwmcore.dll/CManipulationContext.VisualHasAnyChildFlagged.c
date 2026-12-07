/*
 * XREFs of ?VisualHasAnyChildFlagged@CManipulationContext@@SA_NPEAVCVisual@@@Z
 * Callers:
 *     ?CleanTreeState@CManipulationContext@@SAXPEAVCInteraction@@PEAV1@PEAVCComposition@@_NW4InputType@@@Z
 *     ?PropagateVisualManipulationNotificationFlag@CManipulationContext@@SAXPEAVCVisual@@_NPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@I@Z
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 */

char __fastcall CManipulationContext::VisualHasAnyChildFlagged(struct CVisual *a1)
{
  __int64 *v1; // rdi
  char v2; // si
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rax

  v1 = (__int64 *)((char *)a1 + 80);
  v2 = 0;
  v3 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)a1 + 10);
  v4 = detail::pointer_buffer_impl<CVisual *,0>::last(v1);
  while ( v3 != v4 )
  {
    if ( *(_QWORD *)v3 && (*(_BYTE *)(*(_QWORD *)v3 + 101LL) & 0x10) != 0 )
    {
      return 1;
    }
    v3 += 8LL;
  }
  return v2;
}
