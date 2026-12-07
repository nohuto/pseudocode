/*
 * XREFs of _CAudioResourceManager::GetSaDeviceForSharedStream_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@USaDeviceParams@@@ATL@@QEAA@XZ
 */

SaDeviceParams *__fastcall CAudioResourceManager::GetSaDeviceForSharedStream_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<SaDeviceParams>::~CAutoPtr<SaDeviceParams>((SaDeviceParams **)(a2 + 152));
}
