/*
 * XREFs of ?AddRef@?$CComContainedObject@VCAudioDeviceGraph@@@ATL@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CComContainedObject@VCStreamInstance@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComContainedObject<CAudioDeviceGraph>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<CStreamInstance>::AddRef(a1 - 8);
}
