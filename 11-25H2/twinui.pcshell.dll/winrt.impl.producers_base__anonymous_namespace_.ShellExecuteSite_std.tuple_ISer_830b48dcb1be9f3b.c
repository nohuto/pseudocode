/*
 * XREFs of winrt::impl::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___
 * Callers:
 *     ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 * Callees:
 *     winrt::impl::producer_convert__anonymous_namespace_::ShellExecuteSite_IServiceProvider_void_::producer_convert__anonymous_namespace_::ShellExecuteSite_IServiceProvider_void_
 */

_QWORD *__fastcall winrt::impl::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert__anonymous_namespace_::ShellExecuteSite_IServiceProvider_void_::producer_convert__anonymous_namespace_::ShellExecuteSite_IServiceProvider_void_(
    a1,
    a2,
    (__int64)a1);
  winrt::impl::producer_convert__anonymous_namespace_::ShellExecuteSite_IServiceProvider_void_::producer_convert__anonymous_namespace_::ShellExecuteSite_IServiceProvider_void_(
    (_QWORD *)(v2 + 8),
    v3,
    v4);
  *v5 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  result = v6;
  *v6 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  return result;
}
