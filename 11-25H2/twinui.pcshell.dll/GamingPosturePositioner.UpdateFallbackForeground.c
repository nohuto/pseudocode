/*
 * XREFs of ?UpdateFallbackForeground@GamingPosturePositioner@@AEAAX_N@Z
 * Callers:
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 *     ?OnMultitaskingViewVisibilityChanged@GamingPosturePositioner@@AEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callees:
 *     ??$SetWindowAsFallbackForeground@AEBQEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEBQEAUHWND__@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall GamingPosturePositioner::UpdateFallbackForeground(GamingPosturePositioner *this, char a2)
{
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
    v10 = 0;
    if ( !a2 )
    {
      goto LABEL_6;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 115) + 24LL))(
           *((_QWORD *)this + 115),
           2LL,
           &v10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2222LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v4,
        v8);
    }
    if ( (v10 & 2) != 0 )
    {
LABEL_6:
      v5 = 0LL;
    }
    else
    {
      v5 = *(_QWORD *)(*((_QWORD *)this + 114) + 24LL);
    }
    v11 = v5;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 29) + 56LL))(
           *((_QWORD *)this + 29),
           v5,
           0LL);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2229LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v6);
    }
    GamingPosturePositionerTelemetryProvider::SetWindowAsFallbackForeground<HWND__ * const &>(&v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8B8,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v7);
  }
}
