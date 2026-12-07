/*
 * XREFs of ?CalculateTODSolarTimesUtc@@YA?AUTODSolarTimesUtc@@HHHNN@Z
 * Callers:
 *     GetTODSolarEventsForLocalDate
 * Callees:
 *     _o_acos_0
 *     _o_asin_0
 *     _o_fmod_0
 *     _o_sin_0
 *     cos
 *     floor
 *     GetDateAsJ2000DayNumber
 *     GetJ2000DayAsSystemTimeUtc
 */

_SYSTEMTIME *__fastcall CalculateTODSolarTimesUtc(_SYSTEMTIME *a1, int a2, int a3, int a4, double a5, double a6)
{
  int DateAsJ2000DayNumber; // eax
  double v8; // xmm9_8
  __int64 v9; // rdx
  __int64 v10; // rcx
  double v11; // xmm7_8
  double v12; // xmm8_8
  double v13; // xmm6_8
  double v14; // xmm6_8
  double v15; // xmm6_8
  __int64 v16; // rdx
  __int64 v17; // rcx
  double v18; // xmm12_8
  double v19; // xmm12_8
  double v20; // xmm6_8
  double v21; // xmm0_8
  double v22; // xmm10_8
  double v23; // xmm7_8
  double v24; // xmm8_8
  double v25; // xmm6_8
  double v26; // xmm8_8
  double v27; // xmm6_8
  double v28; // xmm1_8
  double v29; // xmm8_8
  double v30; // xmm0_8
  double v31; // xmm6_8
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-A8h] BYREF
  _SYSTEMTIME v34; // [rsp+30h] [rbp-98h] BYREF

  if ( ((*(_QWORD *)&a5 >> 52) & 0x7FF) != 2047
    && ((*(_QWORD *)&a6 >> 52) & 0x7FF) != 2047
    && a5 >= -90.0
    && a5 <= 90.0
    && a6 >= -180.0
    && a6 <= 180.0 )
  {
    DateAsJ2000DayNumber = GetDateAsJ2000DayNumber(a2, a3, a4);
    v8 = floor((double)DateAsJ2000DayNumber + 0.5) - a6 / 360.0;
    o_fmod_0(v10, v9);
    v11 = v8 * 0.98560028 + 357.5291;
    v12 = v11 * 3.141592653589793 / 180.0;
    v13 = o_sin_0((v11 + v11) * 3.141592653589793 / 180.0) * 0.02;
    v14 = v13 + o_sin_0(v12) * 1.9148;
    v15 = v14 + o_sin_0(v11 * 3.0 * 3.141592653589793 / 180.0) * 0.003 + v11 + 180.0 + 102.9372;
    o_fmod_0(v17, v16);
    v18 = o_sin_0(v12) * 0.0053 + v8 + 0.0009;
    v19 = v18 - o_sin_0((v15 + v15) * 3.141592653589793 / 180.0) * 0.0069;
    v20 = o_sin_0(v15 * 3.141592653589793 / 180.0);
    v21 = o_sin_0(0.4091051766674709) * v20;
    o_asin_0();
    v22 = a5 * 3.141592653589793 / 180.0;
    v23 = v21 * 180.0 / 3.141592653589793 * 3.141592653589793 / 180.0;
    v24 = o_sin_0(-0.01448623279155293);
    v25 = o_sin_0(v23);
    v26 = v24 - v25 * o_sin_0(v22);
    v27 = cos(v23);
    v28 = DOUBLE_N1_0;
    v29 = v26 / (v27 * cos(v22));
    if ( v29 >= -1.0 )
    {
      v28 = v29;
    }
    v30 = DOUBLE_1_0;
    if ( v29 <= 1.0 )
    {
      v30 = v28;
    }
    v31 = o_acos_0(v30) * 180.0 / 3.141592653589793 / 360.0;
    *a1 = *GetJ2000DayAsSystemTimeUtc(&SystemTime, v19 - v31);
    a1[1] = *GetJ2000DayAsSystemTimeUtc(&v34, v31 + v19);
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return a1;
}
