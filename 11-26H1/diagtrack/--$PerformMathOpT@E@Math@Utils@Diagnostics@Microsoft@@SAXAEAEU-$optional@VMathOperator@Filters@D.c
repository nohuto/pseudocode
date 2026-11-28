/*
 * XREFs of ??$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18035CE20
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(
        _BYTE *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rdx
  int v4; // edx
  int v5; // edx
  __int64 result; // rax

  if ( (_BYTE)a2 )
  {
    v3 = HIDWORD(a2);
    if ( (_DWORD)v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            if ( a3 )
            {
              result = (unsigned __int8)*a1 / a3;
              *a1 = result;
            }
          }
        }
        else
        {
          result = (unsigned __int8)a3;
          *a1 *= (_BYTE)a3;
        }
      }
      else
      {
        *a1 -= a3;
      }
    }
    else
    {
      *a1 += a3;
    }
  }
  return result;
}
