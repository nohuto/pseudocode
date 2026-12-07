/*
 * XREFs of NtfsZeroEndOfSectorCached
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     <none>
 */

BOOLEAN NtfsZeroEndOfSectorCached(__int64 a1, _FILE_OBJECT *a2, __int64 a3, ...)
{
  __int64 v3; // r8
  LARGE_INTEGER v5; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v5.QuadPart = va_arg(va1, _QWORD);
  v3 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 364LL);
  return CcCopyWriteEx(a2, (PLARGE_INTEGER)va, v3 - v5.QuadPart % v3, 1u, VirtualAddress, 0LL);
}
