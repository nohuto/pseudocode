/*
 * XREFs of AddTimeZoneRules @ 0x180098AEC
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180096E20 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetLocalTime @ 0x180098100 (GetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018C6B0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetCutOverTime @ 0x180097120 (GetCutOverTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     AddTimeZoneRule @ 0x180099D88 (AddTimeZoneRule.c)
 *     RtlpGetLastBias @ 0x180099E44 (RtlpGetLastBias.c)
 */

__int64 __fastcall AddTimeZoneRules(__int64 a1, int *a2, __int16 a3, unsigned int a4)
{
  int v4; // eax
  int v6; // r15d
  int v7; // r13d
  __int64 v11; // rdx
  LARGE_INTEGER v12; // r8
  unsigned int LastBias; // r12d
  unsigned int v14; // r14d
  unsigned int v15; // r15d
  __int64 QuadPart; // rcx
  __int64 v17; // rax
  LARGE_INTEGER *p_SystemTime; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 *v21; // r8
  LARGE_INTEGER v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  __int128 v27; // [rsp+50h] [rbp-10h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+A8h] [rbp+48h] BYREF
  int v29; // [rsp+B0h] [rbp+50h]

  v4 = a2[42];
  v6 = *a2;
  v7 = a2[21];
  v24 = 0LL;
  v29 = v4;
  v27 = 0LL;
  WORD1(v27) = 1;
  WORD3(v27) = 1;
  LOWORD(v27) = a3 + 1;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v27, &v24, 0LL) )
    return 0LL;
  LastBias = RtlpGetLastBias(a2, v11, 0LL);
  v26 = v24 + 10000000LL * (int)(60 * LastBias);
  if ( *((_WORD *)a2 + 35) != LOWORD(v12.LowPart) && *((_WORD *)a2 + 77) != LOWORD(v12.LowPart) )
  {
    CurrentTime = v12;
    SystemTime = v12;
    v23 = v12;
    LOWORD(v27) = a3;
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))LocalSystemTimeToLocalFileTimeInternal)(
                         &v27,
                         &CurrentTime,
                         (LARGE_INTEGER)v12.QuadPart)
      && (unsigned int)GetCutOverTime((PTIME_FIELDS)(a2 + 17), (PTIME_FIELDS)(a2 + 38), &CurrentTime, &SystemTime, &v23) )
    {
      v14 = v6 + v7;
      v15 = v29 + v6;
      if ( a4 )
      {
        QuadPart = 10000000LL * (int)(60 * v15) + SystemTime.QuadPart;
        SystemTime.QuadPart = QuadPart;
        v17 = 10000000LL * (int)(60 * v14) + v23.QuadPart;
        v23.QuadPart = v17;
      }
      else
      {
        QuadPart = SystemTime.QuadPart;
        v17 = v23.QuadPart;
      }
      if ( *((_WORD *)a2 + 35) == 1
        && *((_WORD *)a2 + 36) == 1
        && !*((_WORD *)a2 + 37)
        && !*((_WORD *)a2 + 38)
        && !*((_WORD *)a2 + 39) )
      {
        QuadPart = 0LL;
        SystemTime.QuadPart = 0LL;
      }
      if ( *((_WORD *)a2 + 77) == 1
        && *((_WORD *)a2 + 78) == 1
        && !*((_WORD *)a2 + 79)
        && !*((_WORD *)a2 + 80)
        && !*((_WORD *)a2 + 81) )
      {
        v17 = 0LL;
        v23.QuadPart = 0LL;
      }
      if ( v17 >= QuadPart )
      {
        AddTimeZoneRule(a1, v15, &SystemTime, a4);
        p_SystemTime = &v23;
        v19 = v14;
      }
      else
      {
        AddTimeZoneRule(a1, v14, &v23, a4);
        p_SystemTime = &SystemTime;
        v19 = v15;
      }
      AddTimeZoneRule(a1, v19, p_SystemTime, a4);
      goto LABEL_13;
    }
    return 0LL;
  }
LABEL_13:
  if ( a4 )
  {
    v20 = a4;
    v21 = &v26;
  }
  else
  {
    v20 = 0LL;
    v21 = &v24;
  }
  AddTimeZoneRule(a1, LastBias, v21, v20);
  return 1LL;
}
