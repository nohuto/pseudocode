/*
 * XREFs of ?InitializeContainerData@DXGSESSIONDATA@@QEAAXPEAU_EJOB@@@Z
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ?DxgkpQueryHostDriverStoreAvailability@@YA_NXZ
 */

void __fastcall DXGSESSIONDATA::InitializeContainerData(DXGSESSIONDATA *this, struct _EJOB *a2)
{
  *((_BYTE *)this + 18504) = DxgkpQueryHostDriverStoreAvailability();
}
