/*
 * XREFs of OpenCurrentConfigInternal @ 0x180124B80
 * Callers:
 *     LocalOpenCurrentConfig @ 0x180125E90 (LocalOpenCurrentConfig.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 */

ULONG __fastcall OpenCurrentConfigInternal(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v3; // eax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  void *v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int128 v8; // [rsp+50h] [rbp-18h]

  v5 = 0x30uLL;
  v7 = 64LL;
  v6 = &CurrentConfigStringKey;
  v8 = 0LL;
  v3 = Wow64NtOpenKey(a3, a2, &v5, 0, 0LL);
  return RtlNtStatusToDosError(v3);
}
