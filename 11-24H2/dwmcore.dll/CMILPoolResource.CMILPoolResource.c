/*
 * XREFs of ??0CMILPoolResource@@IEAA@PEAVIMILPoolManager@@@Z
 * Callers:
 *     ??0CD3DResource@@IEAA@_N@Z
 *     ?Create@CD3DConstantBuffer@@SAJPEAVCD3DDevice@@IW4D3D11_USAGE@@PEBXPEAPEAV1@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 */

CMILPoolResource *__fastcall CMILPoolResource::CMILPoolResource(CMILPoolResource *this, struct IMILPoolManager *a2)
{
  CMILPoolResource *v2; // rcx

  CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(this);
  *((_QWORD *)v2 + 5) = 0LL;
  return v2;
}
