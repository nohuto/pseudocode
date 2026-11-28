/*
 * XREFs of ?GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D118C
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1801D13A0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetTriggeredFlightIds@FeatureStaging@@YAJPEA_WPEAK@Z @ 0x1801D110C (-GetTriggeredFlightIds@FeatureStaging@@YAJPEA_WPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801D3760 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFligh.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::GetTriggeredFlightIds(__int64 a1)
{
  unsigned int *v2; // r8
  LSTATUS TriggeredFlightIds; // eax
  unsigned __int32 v4; // edi
  __int64 result; // rax
  void *v6; // rax
  unsigned int *v7; // r8
  LSTATUS v8; // eax
  unsigned __int32 v9; // edi
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::GetImpl'::`2'::impl);
  v12 = 0;
  TriggeredFlightIds = FeatureStaging::GetTriggeredFlightIds(0LL, (wchar_t *)&v12, v2);
  v4 = TriggeredFlightIds;
  if ( TriggeredFlightIds >= 0 )
  {
    if ( v12 <= 0x2710 )
    {
      try
      {
        std::wstring::resize(a1, v12);
        v6 = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
        v8 = FeatureStaging::GetTriggeredFlightIds(v6, (wchar_t *)&v12, v7);
        v9 = v8;
        if ( v8 >= 0 )
        {
          std::wstring::resize(a1, v12 - 1);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49D,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v8);
          result = v9;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x4A1,
                               (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                               v10);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49A,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x498,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)TriggeredFlightIds);
    return v4;
  }
  return result;
}
