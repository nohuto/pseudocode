/*
 * XREFs of GetPtrCalDataArray @ 0x180053C60
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x180123858 (GetPtrCalDataByEra.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     InitJapaneseEraStruct @ 0x180053CBC (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetPtrCalDataArray(int a1, __int64 a2, unsigned int a3)
{
  ULONG LastErrorValue; // esi
  __int64 v5; // rbx

  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  v5 = a3;
  if ( a1 != 3 )
    return a2 + 2LL * a3;
  if ( !(unsigned int)InitJapaneseEraStruct() )
    return gpapsJapaneseEraItems;
  SetLastError_0(LastErrorValue);
  return a2 + 2 * v5;
}
