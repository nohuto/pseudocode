/*
 * XREFs of _lambda_a8635596ed7ae5e31c94755e25628c9f_::__lambda_a8635596ed7ae5e31c94755e25628c9f_
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8635596ed7ae5e31c94755e25628c9f___::_CTaskWrapper__lambda_a8635596ed7ae5e31c94755e25628c9f___
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a8635596ed7ae5e31c94755e25628c9f_::__lambda_a8635596ed7ae5e31c94755e25628c9f_(
        Platform::WeakReference *this)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((Platform::WeakReference *)((char *)this + 8));
  Platform::WeakReference::InternalRelease(this);
}
