/*
 * XREFs of ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x18034C1D8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007421C (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18034BE9C (--$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::DoubleCompareFields(
        __int128 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int128 *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  double v9; // xmm6_8
  double v10; // xmm2_8
  int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  double v14; // [rsp+50h] [rbp+8h] BYREF
  double v15; // [rsp+58h] [rbp+10h] BYREF

  v13 = *a1;
  *(_QWORD *)&v9 = Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64 *)&v13).m128_u64[0];
  v14 = v9;
  v13 = *a4;
  *(_QWORD *)&v10 = Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64 *)&v13).m128_u64[0];
  v15 = v10;
  v11 = 0;
  if ( (_BYTE)a2 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v14, a2, a3);
    v9 = v14;
  }
  if ( (_BYTE)a5 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v15, a5, a6);
    v10 = v15;
  }
  if ( v9 > v10 )
    return 1LL;
  LOBYTE(v11) = v10 <= v9;
  return (unsigned int)(v11 - 1);
}
