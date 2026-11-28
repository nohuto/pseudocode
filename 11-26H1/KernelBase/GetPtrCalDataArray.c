/*
 * XREFs of GetPtrCalDataArray @ 0x180080F70
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1801278C8 (GetPtrCalDataByEra.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     InitJapaneseEraStruct @ 0x180115A70 (InitJapaneseEraStruct.c)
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
