/*
 * XREFs of ??1?$ComPtr@VRegistration@LightDismissWatcher@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _LightDismissWatcher::Initialize_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRegistration@LightDismissWatcher@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::~ComPtr<LightDismissWatcher::Registration>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::InternalRelease(a1);
}
