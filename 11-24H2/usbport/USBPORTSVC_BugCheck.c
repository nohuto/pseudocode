/*
 * XREFs of USBPORTSVC_BugCheck @ 0x180029370
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_SetMiniDumpData @ 0x180024860 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall __noreturn USBPORTSVC_BugCheck(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  __int64 v3; // rdi
  ULONG_PTR v4; // rbp

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v2 = *(unsigned __int16 *)(v1 + 1364);
  v3 = *(unsigned __int16 *)(v1 + 1366);
  v4 = *(_QWORD *)(v1 + 40) + 32LL * (unsigned int)(*(_DWORD *)(v1 + 24) & *(_DWORD *)(v1 + 32));
  USBPORT_SetMiniDumpData(*(_QWORD **)(v1 + 16), 0, 0LL);
  KeBugCheckEx(0xFEu, 3uLL, v3 | ((unsigned __int64)v2 << 16), v4, 0LL);
}
