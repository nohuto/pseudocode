/*
 * XREFs of NtfsZeroEndOfSectorCached @ 0x140034674
 * Callers:
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 * Callees:
 *     <none>
 */

__int64 NtfsZeroEndOfSectorCached(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v3 = v6;
  LOBYTE(v3) = 1;
  v4 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 364LL);
  return CcCopyWriteEx(a2, (__int64 *)va, (unsigned int)v4 - (unsigned int)(v6 % v4), v3, VirtualAddress, 0LL);
}
