/*
 * XREFs of ??$make_shared@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@AEAURemoteDesktopProviderInfo@3456@AEAUTransitionScreen@8CloudDesktop@3456@UTransitionScreenId@893456@W4CloudPCState@3456@_N@std@@YA?AV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@0@AEAURemoteDesktopProviderInfo@Shell@Internal@Windows@winrt@@AEAUTransitionScreen@7CloudDesktop@3456@$$QEAUTransitionScreenId@783456@$$QEAW4CloudPCState@3456@$$QEA_N@Z
 * Callers:
 *     ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 *     _lambda_53ea64103a5ee5a01c6a5b7fcd6eb594_::operator()
 * Callees:
 *     ??0RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBURemoteDesktopProviderInfo@2345@AEBUTransitionScreen@7CloudDesktop@2345@AEBUTransitionScreenId@782345@W4CloudPCState@2345@_N@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo &,winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen &,winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId,enum winrt::Windows::Internal::Shell::CloudPCState,bool>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        int *a5,
        char *a6)
{
  _QWORD *result; // rax
  _DWORD *v11; // [rsp+60h] [rbp+8h]

  v11 = operator new(184LL);
  *(_OWORD *)v11 = 0LL;
  v11[2] = 1;
  v11[3] = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>::`vftable';
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteSessionInformation(
    (__int64)(v11 + 4),
    a2,
    a3,
    a4,
    *a5,
    *a6);
  result = a1;
  *a1 = v11 + 4;
  a1[1] = v11;
  return result;
}
