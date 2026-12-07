/*
 * XREFs of ?get_CorrelationId@?$produce@UGamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureSystemDialog@34567@@impl@winrt@@UEAAHPEAUguid@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CorrelationId@GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUguid@7@XZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureSystemDialog>::get_CorrelationId(
        __int64 a1)
{
  _OWORD *v1; // rax
  _OWORD *v2; // r8
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::CorrelationId(
         (a1 - 16) & -(__int64)(a1 != 0),
         &v4);
  *v2 = *v1;
  return 0LL;
}
