/*
 * XREFs of PciFpbCopyMemoryRange
 * Callers:
 *     PciFpbCopyResourceDescriptor
 * Callees:
 *     PciFpbAddMemoryRange
 *     PciFpbDestroyMemoryRangeList
 *     PciFpbGetFirstMemoryRange
 *     PciFpbGetNextMemoryRange
 */

__int64 __fastcall PciFpbCopyMemoryRange(_QWORD *a1, _QWORD *a2)
{
  __int64 *v4; // rdi
  int v5; // esi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  a2[1] = a2;
  *a2 = a2;
  PciFpbGetFirstMemoryRange(a1, &v7);
  while ( 1 )
  {
    v4 = (__int64 *)v7;
    if ( !v7 )
    {
      break;
    }
    v5 = PciFpbAddMemoryRange(a2, *(_QWORD *)(v7 + 24), *(_QWORD *)(v7 + 32));
    if ( v5 < 0 )
    {
      PciFpbDestroyMemoryRangeList((_QWORD **)a2);
      return (unsigned int)v5;
    }
    PciFpbGetNextMemoryRange((__int64)a1, v4, &v7, 0);
  }
  return 0LL;
}
