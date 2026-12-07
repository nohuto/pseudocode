/*
 * XREFs of _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CCriticalSection::~CCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 64LL));
}
