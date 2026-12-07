/*
 * XREFs of KeReservePrivilegedPages
 * Callers:
 *     MiFreeInitializationCode
 *     MiReleasePrivilegedPtes
 *     MiReservePrivilegedPtes
 *     MiUnlockDriverPages
 * Callees:
 *     VslReserveProtectedPages
 */

__int64 __fastcall KeReservePrivilegedPages(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  return VslReserveProtectedPages(a1, a2, a3, a4);
}
