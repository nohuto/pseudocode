/*
 * XREFs of ?ndisDoesSystemSupportSriov@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     HviGetHardwareFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_S
 */

void ndisDoesSystemSupportSriov(void)
{
  const wchar_t *v0; // rax
  __int128 v1; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x8Au,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids);
  }
  if ( HviIsAnyHypervisorPresent() && HviIsHypervisorMicrosoftCompatible() )
  {
    HviGetHardwareFeatures((__int64)&v1);
    ndisSystemSupportsSriov = (v1 & 0x30) == 48;
  }
  if ( ndisSriovSupportTestOverride )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x1Au,
        0x8Bu,
        (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids);
    }
    ndisSystemSupportsSriov = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v0 = L"Yes";
    if ( ndisSystemSupportsSriov != 1 )
    {
      v0 = (const wchar_t *)L"No";
    }
    WPP_RECORDER_SF_S(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x8Cu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v0);
  }
}
