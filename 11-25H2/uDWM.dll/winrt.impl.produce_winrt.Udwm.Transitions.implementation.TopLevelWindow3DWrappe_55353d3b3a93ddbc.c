/*
 * XREFs of ?get_IsFullscreen@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_from@_N@impl@winrt@@YA?A_P$$QEA_N@Z
 *     ?IsFullscreen@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper,winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::get_IsFullscreen(
        __int64 a1,
        char *a2)
{
  char IsFullscreen; // [rsp+30h] [rbp+8h] BYREF

  IsFullscreen = winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::IsFullscreen((winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper *)((a1 - 8) & -(__int64)(a1 != 0)));
  *a2 = winrt::impl::detach_from<bool>((__int64)&IsFullscreen);
  return 0LL;
}
