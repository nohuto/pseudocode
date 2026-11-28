/*
 * XREFs of ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801D5040
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1800C8628 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  return (unsigned __int8)CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 160), a2) ^ 1u;
}
