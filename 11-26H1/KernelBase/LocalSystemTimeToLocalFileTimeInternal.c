/*
 * XREFs of LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180096E20 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 *     InternetTimeFromSystemTimeA @ 0x180099E80 (InternetTimeFromSystemTimeA.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18009A400 (CalcClientTimeZoneIdAndBias.c)
 *     LocalSystemTimeToLocalFileTime @ 0x18009A520 (LocalSystemTimeToLocalFileTime.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800F0550 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     SetLocalTime @ 0x18018C3C0 (SetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018C6B0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall LocalSystemTimeToLocalFileTimeInternal(_WORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v6[7] = 0;
  v5 = 0LL;
  v6[0] = *a1;
  v6[1] = a1[1];
  v6[2] = a1[3];
  v6[3] = a1[4];
  v6[4] = a1[5];
  v6[5] = a1[6];
  v6[6] = a1[7];
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v6, &v5, a3) )
  {
    *a2 = v5;
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
