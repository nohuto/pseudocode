/*
 * XREFs of ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x1801A28F4
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180102520 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1801F6350 (--$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::DoubleCompareFields(
        __int128 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
{
  double v9; // xmm0_8
  double v10; // xmm6_8
  double v11; // xmm1_8
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  int v14; // ebx
  int v15; // ebx
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  double v18; // [rsp+50h] [rbp+8h] BYREF

  v17 = *a1;
  v9 = *(double *)&v17;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64)&v17);
  v10 = v9;
  v17 = *a4;
  Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64)&v17);
  v11 = v9;
  v18 = v9;
  LODWORD(v12) = 0;
  if ( (_BYTE)a2 )
  {
    v13 = HIDWORD(a2);
    if ( (_DWORD)v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 && a3 )
            v10 = v9 / (double)(int)a3;
        }
        else
        {
          v10 = v9 * (double)(int)a3;
        }
      }
      else
      {
        v10 = v9 - (double)(int)a3;
      }
    }
    else
    {
      v10 = v9 + (double)(int)a3;
    }
  }
  if ( (_BYTE)a5 )
  {
    v12 = Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v18, a5, a6);
    v11 = v18;
  }
  if ( v10 > v11 )
    return 1LL;
  LOBYTE(v12) = v11 <= v10;
  return (unsigned int)(v12 - 1);
}
