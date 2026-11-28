/*
 * XREFs of ?CalculateTODSolarTimesUtc@@YA?AUTODSolarTimesUtc@@HHHNN@Z @ 0x18059CDD0
 * Callers:
 *     GetTODSolarEventsForLocalDate @ 0x18059D4E0 (GetTODSolarEventsForLocalDate.c)
 * Callees:
 *     _o_acos_0 @ 0x18023401C (_o_acos_0.c)
 *     _o_asin_0 @ 0x180234028 (_o_asin_0.c)
 *     cos @ 0x18023404C (cos.c)
 *     floor @ 0x180234064 (floor.c)
 *     _o_fmod_0 @ 0x18023407C (_o_fmod_0.c)
 *     _o_sin_0 @ 0x1802340E8 (_o_sin_0.c)
 *     GetDateAsJ2000DayNumber @ 0x18059D358 (GetDateAsJ2000DayNumber.c)
 *     GetJ2000DayAsSystemTimeUtc @ 0x18059D41C (GetJ2000DayAsSystemTimeUtc.c)
 */

_OWORD *__fastcall CalculateTODSolarTimesUtc(
        _OWORD *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        double a5,
        double a6)
{
  int DateAsJ2000DayNumber; // eax
  double v8; // xmm9_8
  double v9; // xmm7_8
  double v10; // xmm8_8
  double v11; // xmm6_8
  double v12; // xmm6_8
  double v13; // xmm6_8
  double v14; // xmm6_8
  double v15; // xmm0_8
  double v16; // xmm10_8
  double v17; // xmm7_8
  double v18; // xmm8_8
  double v19; // xmm6_8
  double v20; // xmm8_8
  double v21; // xmm6_8
  double v22; // xmm1_8
  double v23; // xmm8_8
  double v24; // xmm0_8
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-A8h] BYREF
  _SYSTEMTIME v27; // [rsp+30h] [rbp-98h] BYREF

  if ( ((*(_QWORD *)&a5 >> 52) & 0x7FF) != 2047
    && ((*(_QWORD *)&a6 >> 52) & 0x7FF) != 2047
    && a5 >= -90.0
    && a5 <= 90.0
    && a6 >= -180.0
    && a6 <= 180.0 )
  {
    DateAsJ2000DayNumber = GetDateAsJ2000DayNumber(a2, a3, a4);
    v8 = floor((double)DateAsJ2000DayNumber + 0.5) - a6 / 360.0;
    o_fmod_0();
    v9 = v8 * 0.98560028 + 357.5291;
    v10 = v9 * 3.141592653589793 / 180.0;
    v11 = o_sin_0((v9 + v9) * 3.141592653589793 / 180.0) * 0.02;
    v12 = v11 + o_sin_0(v10) * 1.9148;
    v13 = v12 + o_sin_0(v9 * 3.0 * 3.141592653589793 / 180.0) * 0.003 + v9 + 180.0 + 102.9372;
    o_fmod_0();
    o_sin_0(v10);
    o_sin_0((v13 + v13) * 3.141592653589793 / 180.0);
    v14 = o_sin_0(v13 * 3.141592653589793 / 180.0);
    v15 = o_sin_0(0.4091051766674709) * v14;
    o_asin_0();
    v16 = a5 * 3.141592653589793 / 180.0;
    v17 = v15 * 180.0 / 3.141592653589793 * 3.141592653589793 / 180.0;
    v18 = o_sin_0(-0.01448623279155293);
    v19 = o_sin_0(v17);
    v20 = v18 - v19 * o_sin_0(v16);
    v21 = cos(v17);
    v22 = DOUBLE_N1_0;
    v23 = v20 / (v21 * cos(v16));
    if ( v23 >= -1.0 )
      v22 = v23;
    v24 = DOUBLE_1_0;
    if ( v23 <= 1.0 )
      v24 = v22;
    o_acos_0(v24);
    *a1 = *(_OWORD *)GetJ2000DayAsSystemTimeUtc(&SystemTime);
    a1[1] = *(_OWORD *)GetJ2000DayAsSystemTimeUtc(&v27);
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return a1;
}
