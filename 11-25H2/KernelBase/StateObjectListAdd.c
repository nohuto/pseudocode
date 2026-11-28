/*
 * XREFs of StateObjectListAdd @ 0x180053684
 * Callers:
 *     EnumTableGetNextEnum @ 0x180050F20 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C50 (BaseRegEnumKeyOld.c)
 *     EnumTableClear @ 0x1800536F0 (EnumTableClear.c)
 *     EnumTableGetRootState @ 0x180053954 (EnumTableGetRootState.c)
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
