/*
 * XREFs of GetCutOverTime @ 0x180097120
 * Callers:
 *     GetTzSpecificTimeBias @ 0x180097350 (GetTzSpecificTimeBias.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180097480 (TzSpecificLocalTimeToSystemTime.c)
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     StoreTimeZoneCache @ 0x1800998E0 (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetCutOverTime(
        PTIME_FIELDS CutoverTimeFields,
        PTIME_FIELDS a2,
        PLARGE_INTEGER CurrentTime,
        PLARGE_INTEGER SystemTime,
        PLARGE_INTEGER SystemTimea)
{
  _RTL_SRWLOCK *v9; // rbx
  unsigned int i; // ecx
  __int64 v11; // rax
  char *v12; // r8
  char *v13; // r8
  _TIME_FIELDS TimeFields; // [rsp+20h] [rbp-218h] BYREF
  _TIME_FIELDS v16; // [rsp+30h] [rbp-208h]
  _TIME_FIELDS v17; // [rsp+40h] [rbp-1F8h]
  LONGLONG QuadPart; // [rsp+50h] [rbp-1E8h]
  LONGLONG v19; // [rsp+58h] [rbp-1E0h]

  memset_0(&TimeFields, 0, 0x1B8uLL);
  RtlTimeToTimeFields(CurrentTime, &TimeFields);
  v9 = qword_1803AE458;
  v16 = *CutoverTimeFields;
  v17 = *a2;
  if ( qword_1803AE458 )
  {
    RtlAcquireSRWLockExclusive(qword_1803AE458);
    for ( i = 0; i < (unsigned int)qword_1803AE464; ++i )
    {
      v11 = 56LL * i;
      if ( HIDWORD(v9[v11 + 2].Ptr) )
      {
        v12 = *(char **)((char *)&v9->Ptr + ((v11 * 8) | 0x28)) - *(_QWORD *)&v16.Year;
        if ( !v12 )
          v12 = *(char **)((char *)&v9[1].Ptr + ((v11 * 8) | 0x28)) - *(_QWORD *)&v16.Minute;
        if ( !v12 )
        {
          v13 = *(char **)((char *)&v9->Ptr + ((v11 * 8) | 0x38)) - *(_QWORD *)&v17.Year;
          if ( !v13 )
            v13 = *(char **)((char *)&v9[1].Ptr + ((v11 * 8) | 0x38)) - *(_QWORD *)&v17.Minute;
          if ( !v13
            && LOWORD(v9[v11 + 3].Ptr) == TimeFields.Year
            && WORD1(v9[v11 + 3].Ptr) == TimeFields.Month
            && WORD2(v9[v11 + 3].Ptr) == TimeFields.Day )
          {
            memcpy_0(&TimeFields, &v9[v11 + 3], HIDWORD(qword_1803AE464));
            RtlReleaseSRWLockExclusive(v9);
            SystemTime->QuadPart = QuadPart;
            SystemTimea->QuadPart = v19;
            return 1LL;
          }
        }
      }
    }
    RtlReleaseSRWLockExclusive(v9);
  }
  if ( RtlCutoverTimeToSystemTime(CutoverTimeFields, SystemTime, CurrentTime, 1u)
    && RtlCutoverTimeToSystemTime(a2, SystemTimea, CurrentTime, 1u) )
  {
    QuadPart = SystemTime->QuadPart;
    v19 = SystemTimea->QuadPart;
    StoreTimeZoneCache(1LL, &TimeFields);
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
