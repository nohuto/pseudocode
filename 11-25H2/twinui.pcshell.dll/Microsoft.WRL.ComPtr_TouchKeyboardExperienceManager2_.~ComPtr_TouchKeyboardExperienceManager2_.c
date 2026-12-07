/*
 * XREFs of ??1?$ComPtr@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchKeyboardExperienceManager2_TouchKeyboardExperienceManager2__::_1_::dtor$2
 *     _TouchKeyboardExperienceManagerCF::CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::~ComPtr<TouchKeyboardExperienceManager2>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease(a1);
}
