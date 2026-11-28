/*
 * XREFs of NtfsMultipleAsync @ 0x1401FC210
 * Callers:
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x14001FE80 (NtfsPreProcessIo.c)
 */

__int64 __fastcall NtfsMultipleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v9; // r8d
  __int64 result; // rax
  unsigned int i; // edi

  v9 = a5;
  if ( *(_QWORD *)(a6 + 8) == a4 )
    v9 = 0;
  result = (__int64)NtfsPreProcessIo(a1, a4, v9);
  for ( i = 0; i < a5; ++i )
    result = NtfsCallStorageDriver(
               a1,
               a2,
               *(_IRP **)(a6 + 16LL * i + 8),
               *(_QWORD *)(a3 + 192),
               a3,
               (PVOID)NtfsReserveStackStorage,
               0LL);
  return result;
}
