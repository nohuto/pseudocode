/*
 * XREFs of ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callees:
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ
 *     __security_check_cookie
 *     CheckDstDisabledSetting
 *     GetCurrentTimeZoneId
 *     GetCurrentTzObservanceInfo
 *     memset_0
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int CurrentTzObservanceInfo; // edi
  _DWORD v4[4]; // [rsp+20h] [rbp-358h] BYREF
  _OWORD v5[33]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v6; // [rsp+24Eh] [rbp-12Ah]
  wchar_t pszDest[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
  if ( (int)GetCurrentTimeZoneId(pszDest, 0x80uLL) >= 0 )
  {
    memset_0(v5, 0, 0x230uLL);
    CurrentTzObservanceInfo = GetCurrentTzObservanceInfo(pszDest, v5);
    if ( CurrentTzObservanceInfo >= 0 )
    {
      *((_BYTE *)this + 249) = v6 != 0;
    }
    if ( *((_BYTE *)this + 249) )
    {
      v4[0] = 0;
      if ( (int)CheckDstDisabledSetting(v4) >= 0 )
      {
        *((_BYTE *)this + 248) = v4[0] == 0;
      }
    }
    else
    {
      *((_BYTE *)this + 248) = 0;
    }
    if ( CurrentTzObservanceInfo >= 0 )
    {
      *((_BYTE *)this + 250) = 1;
    }
  }
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals((CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton);
}
