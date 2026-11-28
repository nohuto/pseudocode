/*
 * XREFs of ?FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x18035D094
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CE214 (--$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@M@Math@Utils@Diagnostics@Microsoft@@SAXAEAMU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18035CF60 (--$PerformMathOpT@M@Math@Utils@Diagnostics@Microsoft@@SAXAEAMU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::FloatCompareFields(
        __int128 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int128 *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  float v9; // xmm6_4
  float v10; // xmm2_4
  int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  float v14; // [rsp+50h] [rbp+8h] BYREF
  float v15; // [rsp+58h] [rbp+10h] BYREF

  v13 = *a1;
  LODWORD(v9) = Microsoft::Diagnostics::Utils::String::ToFloat<float>(&v13).m128_u32[0];
  v14 = v9;
  v13 = *a4;
  LODWORD(v10) = Microsoft::Diagnostics::Utils::String::ToFloat<float>(&v13).m128_u32[0];
  v15 = v10;
  v11 = 0;
  if ( (_BYTE)a2 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<float>(&v14, a2, a3);
    v9 = v14;
  }
  if ( (_BYTE)a5 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<float>(&v15, a5, a6);
    v10 = v15;
  }
  if ( v9 > v10 )
    return 1LL;
  LOBYTE(v11) = v10 <= v9;
  return (unsigned int)(v11 - 1);
}
