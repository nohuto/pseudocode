/*
 * XREFs of EnumSubtreeStateClear @ 0x1800530C0
 * Callers:
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 *     EnumStateInit @ 0x180050858 (EnumStateInit.c)
 *     EnumTableGetNextEnum @ 0x180050F20 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C50 (BaseRegEnumKeyOld.c)
 *     ClassKeyCountSubKeys @ 0x180053108 (ClassKeyCountSubKeys.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall EnumSubtreeStateClear(void **a1)
{
  void **v1; // r8
  BOOLEAN result; // al

  v1 = (void **)*a1;
  if ( *a1 )
  {
    result = (_BYTE)a1 + 24;
    if ( v1 != a1 + 3 )
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  *a1 = 0LL;
  return result;
}
