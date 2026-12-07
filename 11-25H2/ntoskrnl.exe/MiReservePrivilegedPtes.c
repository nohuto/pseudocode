/*
 * XREFs of MiReservePrivilegedPtes
 * Callers:
 *     MiGetSystemAddressForImage
 * Callees:
 *     KeReservePrivilegedPages
 */

__int64 __fastcall MiReservePrivilegedPtes(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // rcx
  unsigned int v7; // r9d

  if ( (MiFlags & 0x4000) == 0 )
  {
    return 0LL;
  }
  v6 = 0LL;
  if ( a1 )
  {
    v6 = *(_QWORD *)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64);
  }
  v7 = 4;
  if ( (a4 & 0x20) == 0 )
  {
    v7 = a4;
  }
  return KeReservePrivilegedPages(v6, a2 << 25 >> 16, a3, v7);
}
