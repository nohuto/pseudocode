/*
 * XREFs of ?RtlpGetFunctionOverrideIndex@@YAPEAU_RTL_FUNCTION_OVERRIDE_INDEX@@PEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@K@Z
 * Callers:
 *     ?RtlpRecordFunctionOverrideRelocation@@YAXPEAU_RTLP_PARSE_RELOCATIONS_PACKET@@EKGGE@Z
 *     ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

struct _RTL_FUNCTION_OVERRIDE_INDEX *__fastcall RtlpGetFunctionOverrideIndex(
        struct _RTL_FUNCTION_OVERRIDE_INFORMATION *a1,
        unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v4; // r10
  unsigned int v5; // eax
  __int64 v6; // rdx

  v2 = *((_DWORD *)a1 + 8);
  if ( a2 < v2 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)a1 + 9);
  if ( a2 > v3 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)a1 + 3);
  v5 = v3 - v2 + 1;
  if ( !v4 && v5 || (v6 = a2 - v2, (unsigned int)v6 >= (unsigned __int64)v5) )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1409596E2LL);
  }
  return *(struct _RTL_FUNCTION_OVERRIDE_INDEX **)(v4 + 8 * v6);
}
