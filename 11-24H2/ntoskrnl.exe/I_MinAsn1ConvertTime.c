/*
 * XREFs of I_MinAsn1ConvertTime
 * Callers:
 *     MinAsn1DecodeGeneralizedTime
 *     MinAsn1DecodeUtcTime
 * Callees:
 *     I_MinAsn1AdjustFileTime
 *     RtlTimeFieldsToTime
 */

bool __fastcall I_MinAsn1ConvertTime(__int16 *a1, __int16 a2, char a3, LARGE_INTEGER *a4)
{
  TIME_FIELDS TimeFields; // [rsp+20h] [rbp-18h] BYREF

  TimeFields.Weekday = 0;
  TimeFields.Year = *a1;
  TimeFields.Month = a1[2];
  TimeFields.Day = a1[4];
  TimeFields.Hour = a1[6];
  TimeFields.Minute = a1[8];
  TimeFields.Second = a1[10];
  TimeFields.Milliseconds = a1[12];
  return RtlTimeFieldsToTime(&TimeFields, a4) && I_MinAsn1AdjustFileTime((__int64 *)a4, a2, a3) != 0;
}
