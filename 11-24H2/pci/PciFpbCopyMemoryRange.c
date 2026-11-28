/*
 * XREFs of PciFpbCopyMemoryRange @ 0x14005ECAC
 * Callers:
 *     PciFpbCopyResourceDescriptor @ 0x14005DEF4 (PciFpbCopyResourceDescriptor.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140013A6C (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140014358 (PciFpbGetNextMemoryRange.c)
 *     PciFpbAddMemoryRange @ 0x14005EB54 (PciFpbAddMemoryRange.c)
 *     PciFpbDestroyMemoryRangeList @ 0x14005EE24 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbCopyMemoryRange(_QWORD *a1, _QWORD *a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rdx
  int v6; // esi
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  a2[1] = a2;
  *a2 = a2;
  PciFpbGetFirstMemoryRange(a1, &v8);
  while ( 1 )
  {
    v4 = (__int64 *)v8;
    if ( !v8 )
      break;
    v6 = PciFpbAddMemoryRange(a2, *(_QWORD *)(v8 + 24));
    if ( v6 < 0 )
    {
      PciFpbDestroyMemoryRangeList(a2, v5);
      return (unsigned int)v6;
    }
    PciFpbGetNextMemoryRange((__int64)a1, v4, &v8, 0);
  }
  return 0LL;
}
