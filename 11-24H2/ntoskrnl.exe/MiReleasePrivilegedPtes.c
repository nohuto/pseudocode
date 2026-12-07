/*
 * XREFs of MiReleasePrivilegedPtes
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiUnloadSystemImage
 * Callees:
 *     KeBugCheckEx
 *     KeReservePrivilegedPages
 */

void __fastcall MiReleasePrivilegedPtes(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  int v4; // eax

  if ( (MiFlags & 0x4000) != 0 )
  {
    v4 = KeReservePrivilegedPages(0LL, (__int64)(BugCheckParameter2 << 25) >> 16, BugCheckParameter3, 1u);
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51516uLL, BugCheckParameter2, BugCheckParameter3, v4);
    }
  }
}
