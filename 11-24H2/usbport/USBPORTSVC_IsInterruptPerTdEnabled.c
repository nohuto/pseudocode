/*
 * XREFs of USBPORTSVC_IsInterruptPerTdEnabled @ 0x1800247B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall USBPORTSVC_IsInterruptPerTdEnabled(__int64 a1)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  if ( (*(_DWORD *)(a1 - 5840) & 0x40000) != 0 )
    return 1;
  else
    return g_IsInterruptPerTdEnabled;
}
