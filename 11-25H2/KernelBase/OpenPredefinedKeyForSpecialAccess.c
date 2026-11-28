/*
 * XREFs of OpenPredefinedKeyForSpecialAccess @ 0x1800DFFB0
 * Callers:
 *     RegGetKeySecurity @ 0x1800DFAF0 (RegGetKeySecurity.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x1800887B0 (MapPredefinedRegistryHandleToIndex.c)
 */

__int64 __fastcall OpenPredefinedKeyForSpecialAccess(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // r10d
  __int64 v6; // r9

  if ( (unsigned __int64)(a1 + 0x80000000LL) > 7 && a1 != -2147483568 && a1 != -2147483552 )
    return 1010LL;
  if ( (a2 & 0x1000000) == 0 || !a3 )
    return 87LL;
  v4 = MapPredefinedRegistryHandleToIndex(a1);
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))*(&off_1803AC1E0 + 4 * v4))(0LL, v5, v6);
}
