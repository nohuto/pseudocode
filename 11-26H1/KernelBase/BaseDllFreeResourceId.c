/*
 * XREFs of BaseDllFreeResourceId @ 0x180089480
 * Callers:
 *     EnumResourceNamesInternal @ 0x180087C60 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x1800891C0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x180127B20 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1801819B0 (EnumResourceNamesExA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseDllFreeResourceId(char *a1)
{
  BOOLEAN result; // al

  result = (unsigned __int8)a1;
  if ( (unsigned __int64)(a1 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
