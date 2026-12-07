/*
 * XREFs of _CAudioResourceManager::CreateStream_::_1_::dtor$33
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioResourceManager::CreateStream_::_1_::dtor_33(__int64 a1, __int64 a2)
{
  std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)(a2 + 488));
}
