/*
 * XREFs of StateObjectListAdd @ 0x180061714
 * Callers:
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     EnumTableClear @ 0x1800624D0 (EnumTableClear.c)
 *     EnumTableGetRootState @ 0x18006284C (EnumTableGetRootState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateObjectListAdd(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    *a2 = result;
    result = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(result + 8) = a2;
  }
  *(_QWORD *)(a1 + 24) = a2;
  a2[1] = 0LL;
  return result;
}
