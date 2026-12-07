/*
 * XREFs of DpiKsrIsSoftBoot
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     DpiFdoStartAdapter
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrRestoreAdapterDriverState
 * Callees:
 *     <none>
 */

bool DpiKsrIsSoftBoot()
{
  bool result; // al

  result = 0;
  if ( qword_14016D450 )
  {
    return *(_BYTE *)(qword_14016D450 + 28) == 0;
  }
  return result;
}
