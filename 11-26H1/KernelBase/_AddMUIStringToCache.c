/*
 * XREFs of _AddMUIStringToCache @ 0x18008FAC0
 * Callers:
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 * Callees:
 *     SetRegValue @ 0x18008FAE8 (SetRegValue.c)
 */

__int64 __fastcall AddMUIStringToCache(char *a1, __int64 a2)
{
  __int64 result; // rax

  result = (__int64)(a1 - 1);
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( a2 )
      return SetRegValue(a1);
  }
  return result;
}
