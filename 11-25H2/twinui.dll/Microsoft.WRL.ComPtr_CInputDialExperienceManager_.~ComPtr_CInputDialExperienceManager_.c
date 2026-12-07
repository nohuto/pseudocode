/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$12
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        volatile signed __int64 **a1)
{
  return Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(a1);
}
