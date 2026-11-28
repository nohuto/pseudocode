/*
 * XREFs of EndsWith @ 0x180312BD0
 * Callers:
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180313200 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

bool __fastcall EndsWith(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  char v3; // bl
  unsigned __int64 v4; // r9

  v2 = *(_QWORD *)(a2 + 8);
  v3 = 0;
  v4 = a1[1];
  if ( v4 > v2 )
    return memcmp_0((const void *)(*a1 + 2 * (v4 - v2)), *(const void **)a2, 2 * v2) == 0;
  return v3;
}
