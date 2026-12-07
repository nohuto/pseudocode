/*
 * XREFs of RtlpHpLfhSlotInitialize
 * Callers:
 *     RtlpHpLfhBucketActivate
 *     RtlpHpLfhContextSlotAllocate
 * Callees:
 *     memset_0
 *     RtlpHpLfhOwnerInitialize
 */

_QWORD *__fastcall RtlpHpLfhSlotInitialize(__int64 a1, _BYTE *a2, __int64 a3)
{
  _QWORD *result; // rax

  memset_0((void *)a1, 0, 0x40uLL);
  result = RtlpHpLfhOwnerInitialize(a1, *a2 >> 1, 0, a3);
  *(_DWORD *)(a1 + 4) = 196608;
  *(_WORD *)(a1 + 2) = (unsigned __int64)&a2[-a3] >> 6;
  return result;
}
