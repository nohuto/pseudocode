/*
 * XREFs of ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?ForcePlanesOff@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?ValidatePlaneHelper@MOCKDRIVERSTATE@@AEAAXPEBU_MOCKDRIVERSTATE_VALIDATE_PLANE@@@Z
 * Callees:
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 */

unsigned __int8 __fastcall DXGADAPTER::IsLegacyDisplayStateSynchronization(DXGADAPTER *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((int *)this + 696) < 8960 && (!*((_BYTE *)this + 3100) || !DXGADAPTER::UsingSetTimingsFromVidPn(this)) )
  {
    return 1;
  }
  return v1;
}
