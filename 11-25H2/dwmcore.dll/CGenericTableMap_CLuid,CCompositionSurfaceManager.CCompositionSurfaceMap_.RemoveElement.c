/*
 * XREFs of ?RemoveElement@?$CGenericTableMap@VCLuid@@VCCompositionSurfaceMap@CCompositionSurfaceManager@@@@QEAAXPEAVCCompositionSurfaceMap@CCompositionSurfaceManager@@@Z
 * Callers:
 *     ??1CSurfaceManager@@MEAA@XZ
 *     ??_GCCompositionSurfaceManager@@MEAAPEAXI@Z
 *     ?RemoveFromSurfaceMap@CCompositionSurfaceManager@@MEAA_NU_LUID@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CGenericTableMap<CLuid,CCompositionSurfaceManager::CCompositionSurfaceMap>::RemoveElement(
        _RTL_GENERIC_TABLE *a1,
        void *a2)
{
  if ( !RtlDeleteElementGenericTable(a1, a2) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
}
