/*
 * XREFs of ?IsMSRC110351_Enabled@@YAHXZ
 * Callers:
 *     ?CapturePresentMultiPlaneOverlayArgs2@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAU1@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY2@@PEAPEAUtagRECT@@@Z
 *     ?CapturePresentMultiPlaneOverlayArgs@@YAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAU1@PEAPEAUD3DKMT_MULTIPLANE_OVERLAY@@PEAPEAUtagRECT@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     Feature_3355956539__private_IsEnabledDeviceUsageNoInline
 */

__int64 IsMSRC110351_Enabled(void)
{
  unsigned int v0; // ebx
  bool v1; // zf
  bool v2; // sf

  v0 = 0;
  v1 = dword_14016A1DC == 0;
  v2 = dword_14016A1DC < 0;
  if ( dword_14016A1DC < 0 )
  {
    _InterlockedCompareExchange(&dword_14016A1DC, Feature_3355956539__private_IsEnabledDeviceUsageNoInline() != 0, -1);
    v1 = dword_14016A1DC == 0;
    v2 = dword_14016A1DC < 0;
  }
  LOBYTE(v0) = !v2 && !v1;
  return v0;
}
