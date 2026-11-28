/*
 * XREFs of LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDF0
 * Callers:
 *     LocalSystemTimeToLocalFileTime @ 0x18009C4B0 (LocalSystemTimeToLocalFileTime.c)
 *     InternetTimeFromSystemTimeA @ 0x18009DB40 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18009DEC0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     AddTimeZoneRules @ 0x18009FD88 (AddTimeZoneRules.c)
 *     CalcClientTimeZoneIdAndBias @ 0x1800A1108 (CalcClientTimeZoneIdAndBias.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800EF350 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     SetLocalTime @ 0x18018D130 (SetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018D5D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall LocalSystemTimeToLocalFileTimeInternal(_WORD *a1, _QWORD *a2)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  _WORD v5[8]; // [rsp+28h] [rbp-20h] BYREF

  v5[7] = 0;
  v4 = 0LL;
  v5[0] = *a1;
  v5[1] = a1[1];
  v5[2] = a1[3];
  v5[3] = a1[4];
  v5[4] = a1[5];
  v5[5] = a1[6];
  v5[6] = a1[7];
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v5, &v4) )
  {
    *a2 = v4;
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
