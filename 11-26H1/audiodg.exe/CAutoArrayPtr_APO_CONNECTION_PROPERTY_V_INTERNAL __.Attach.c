/*
 * XREFs of ?Attach@?$CAutoArrayPtr@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@@QEAAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@Z
 * Callers:
 *     ??4CAudioProcessorRTCoreData@@QEAAXAEAV0@@Z
 *     ?CreateRTCoreDataSnapshot@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CAutoArrayPtr<APO_CONNECTION_PROPERTY_V_INTERNAL *>::Attach(void **a1, void *a2)
{
  if ( *a1 != a2 )
  {
    operator delete(*a1);
    *a1 = a2;
  }
}
