/*
 * XREFs of KiCheckIfStackExpandCalloutActive
 * Callers:
 *     KeTerminateThread
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall KiCheckIfStackExpandCalloutActive(ULONG_PTR BugCheckParameter1)
{
  if ( (*(_BYTE *)(BugCheckParameter1 + 125) & 1) != 0 )
  {
    KeBugCheckEx(0x107u, BugCheckParameter1, 0LL, 0LL, 0LL);
  }
}
