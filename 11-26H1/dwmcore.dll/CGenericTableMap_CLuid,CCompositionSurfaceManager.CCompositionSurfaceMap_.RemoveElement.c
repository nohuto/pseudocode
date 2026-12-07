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
        _QWORD *a2)
{
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[0] = *a2;
  Buffer[1] = 0LL;
  if ( !RtlDeleteElementGenericTable(a1, Buffer) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
}
