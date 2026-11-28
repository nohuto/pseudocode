/*
 * XREFs of EnumSubtreeStateClear @ 0x18005F638
 * Callers:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     EnumStateInit @ 0x180061408 (EnumStateInit.c)
 *     ClassKeyCountSubKeys @ 0x18006173C (ClassKeyCountSubKeys.c)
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
