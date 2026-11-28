/*
 * XREFs of EndsWith_0 @ 0x1802F1590
 * Callers:
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F1BC0 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

bool __fastcall EndsWith_0(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char v3; // bl
  unsigned __int64 v4; // rax

  v2 = a1[1];
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  if ( v2 > v4 )
    return memcmp_0((const void *)(*a1 + 2 * (v2 - v4)), *(const void **)a2, 2 * v4) == 0;
  return v3;
}
