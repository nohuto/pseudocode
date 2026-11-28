/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18014AB50
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x180148024 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180149358 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180149468 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CheckDstDisabledSetting @ 0x18028D96C (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18028DC98 (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x18028E7D0 (GetCurrentTzObservanceInfo.c)
 */

HRESULT __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  HRESULT result; // eax
  _DWORD v2[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v3[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v4; // [rsp+24Eh] [rbp-12Ah]
  size_t pszDest[32]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  result = GetCurrentTimeZoneId((STRSAFE_LPWSTR)pszDest, 0x80uLL);
  if ( result < 0 )
  {
    word_18041DE2A[0] = 0;
  }
  else
  {
    result = StringCchCopyW((unsigned __int16 *)word_18041DE2A, 0x80uLL, pszDest);
    if ( result >= 0 )
    {
      memset_0(v3, 0, 0x230uLL);
      result = GetCurrentTzObservanceInfo((STRSAFE_LPCWSTR)pszDest, v3);
      if ( result >= 0 )
      {
        v2[0] = 0;
        *(&word_18041DE28 + 1) = v4 != 0;
        result = CheckDstDisabledSetting(v2);
        if ( result >= 0 )
          word_18041DE28 = v2[0] == 0;
      }
    }
  }
  return result;
}
