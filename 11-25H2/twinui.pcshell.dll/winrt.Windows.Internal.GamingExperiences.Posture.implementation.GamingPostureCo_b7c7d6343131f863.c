/*
 * XREFs of ?CreateSystemDialog@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUGamingPostureSystemDialog@34567@AEBUhstring@7@AEBUguid@7@@Z
 * Callers:
 *     ?CreateSystemDialog@?$produce@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureController@34567@@impl@winrt@@UEAAHPEAXUguid@3@PEAPEAX@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??0GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@AEBUhstring@6@AEBUguid@6@AEBU?$com_ptr@UIServiceProvider@@@6@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CreateSystemDialog(
        __int64 a1,
        _QWORD *a2,
        const struct winrt::hstring *a3,
        struct _GUID *a4)
{
  _QWORD *v7; // rbx
  _QWORD *v9; // [rsp+58h] [rbp+10h]

  v7 = (_QWORD *)(a1 + 152);
  v9 = operator new(80LL);
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::GamingPostureSystemDialog(
    (__int64)v9,
    a3,
    a4,
    v7);
  *v9 = &winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::`vftable';
  *a2 = v9 + 2;
  return a2;
}
