/*
 * XREFs of ??$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180150B40
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180150C50 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@K@Math@Utils@Diagnostics@Microsoft@@SAXAEAKU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1801A87C0 (--$PerformMathOpT@K@Math@Utils@Diagnostics@Microsoft@@SAXAEAKU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned long>(
        __int128 *a1,
        __int128 *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rdi
  unsigned int v12; // esi
  unsigned __int64 v13; // rbx
  int v14; // ebx
  int v15; // ebx
  __int128 v17; // [rsp+20h] [rbp-10h] BYREF

  v17 = *a1;
  LODWORD(v11) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v17);
  v17 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v17);
  LODWORD(a5) = v12;
  if ( *((_QWORD *)a2 + 1) )
  {
    v17 = *a2;
    LODWORD(v11) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v17) & v11;
  }
  if ( *((_QWORD *)a6 + 1) )
  {
    v17 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v17);
    LODWORD(a5) = v12;
  }
  if ( (_BYTE)a3 )
  {
    v13 = HIDWORD(a3);
    if ( (_DWORD)v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 && a4 )
            v11 = (unsigned int)v11 / a4;
        }
        else
        {
          LODWORD(v11) = a4 * v11;
        }
      }
      else
      {
        LODWORD(v11) = v11 - a4;
      }
    }
    else
    {
      LODWORD(v11) = a4 + v11;
    }
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned long>(&a5, a7, a8);
    v12 = (unsigned int)a5;
  }
  if ( (unsigned int)v11 <= v12 )
    return (unsigned int)-((unsigned int)v11 < v12);
  else
    return 1LL;
}
