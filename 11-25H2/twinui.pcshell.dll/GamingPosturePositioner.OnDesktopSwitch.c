/*
 * XREFs of ?OnDesktopSwitch@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     _lambda_c88cb58fa24aa4889fe57edc22cccea8_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$OnDesktopSwitched@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59118310@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 */

void __fastcall GamingPosturePositioner::OnDesktopSwitch(GamingPosturePositioner *this)
{
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  const char *v4; // r9
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvInfo; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl);
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( ThreadDesktop )
    {
      pvInfo = 0;
      if ( GetUserObjectInformationW(ThreadDesktop, 6, &pvInfo, 4u, 0LL) )
      {
        if ( pvInfo )
        {
          GamingPosturePositionerTelemetryProvider::OnDesktopSwitched<bool &>((char *)this + 184);
          if ( !*((_BYTE *)this + 184) )
          {
            *((_QWORD *)this + 100) = GetTickCount64();
            GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v5);
          }
          *((_BYTE *)this + 184) = 0;
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8DB,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v4);
  }
}
