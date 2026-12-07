/*
 * XREFs of ?EnterGamingPosture@?$produce@UGamingPostureHelper@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureHelperStatics@34567@@impl@winrt@@UEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetGamingPostureFromBroker@GamingPostureHelper@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAX_NW4GamingPostureEntryPoint@34567@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>::EnterGamingPosture(
        __int64 a1,
        unsigned int a2)
{
  __int64 result; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureHelper::SetGamingPostureFromBroker(
      1,
      a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v3);
  }
  return result;
}
