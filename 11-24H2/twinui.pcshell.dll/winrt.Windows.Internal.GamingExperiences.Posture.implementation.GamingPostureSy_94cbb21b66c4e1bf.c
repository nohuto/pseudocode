/*
 * XREFs of ?IgnoreUserPreference@GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAAX_N@Z
 * Callers:
 *     ?put_IgnoreUserPreference@?$produce@UGamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureSystemDialog@34567@@impl@winrt@@UEAAH_N@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::IgnoreUserPreference(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog *this,
        char a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 50) )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      70LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturesystemdialog.cpp",
      (const char *)0x8007139FLL,
      v2);
  }
  *((_BYTE *)this + 49) = a2;
}
