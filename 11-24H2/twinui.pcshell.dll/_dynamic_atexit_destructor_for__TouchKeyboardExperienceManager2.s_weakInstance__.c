/*
 * XREFs of _dynamic_atexit_destructor_for__TouchKeyboardExperienceManager2::s_weakInstance__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__TouchKeyboardExperienceManager2::s_weakInstance__()
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&TouchKeyboardExperienceManager2::s_weakInstance);
}
