/*
 * XREFs of ?get_ScenarioId@?$produce@UGamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureSystemDialog@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ScenarioId@GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUhstring@7@XZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureSystemDialog>::get_ScenarioId(
        __int64 a1,
        _QWORD *a2)
{
  winrt::hstring *v3; // rax
  __int64 v4; // rcx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ScenarioId(
         (a1 - 16) & -(__int64)(a1 != 0),
         (winrt::hstring *)&v6);
  v4 = *(_QWORD *)v3;
  *(_QWORD *)v3 = 0LL;
  *a2 = v4;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return 0LL;
}
