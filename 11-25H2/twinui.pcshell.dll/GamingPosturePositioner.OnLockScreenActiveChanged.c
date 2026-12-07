/*
 * XREFs of ?OnLockScreenActiveChanged@GamingPosturePositioner@@AEAAX_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_bd8dfe68c4f1f63a074805fb41b4465c__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$IgnoreNextDesktopSwitch@PEBG@GamingPosturePositionerTelemetryProvider@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59118310@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall GamingPosturePositioner::OnLockScreenActiveChanged(GamingPosturePositioner *this, char a2)
{
  const WCHAR *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const WCHAR *v7; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl);
    *((_BYTE *)this + 184) = 1;
    v4 = L"Lock screen active";
    if ( !a2 )
    {
      v4 = L"Lock screen no longer active";
    }
    v7 = v4;
    GamingPosturePositionerTelemetryProvider::IgnoreNextDesktopSwitch<unsigned short const *>(&v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8E5,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v5);
  }
}
