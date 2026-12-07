/*
 * XREFs of ?Release@?$CComContainedObject@VCStreamInstance@@@ATL@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComContainedObject@VCAudioDeviceGraph@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComContainedObject<CStreamInstance>::Release(__int64 a1)
{
  return ATL::CComContainedObject<CAudioDeviceGraph>::Release(a1 - 8);
}
