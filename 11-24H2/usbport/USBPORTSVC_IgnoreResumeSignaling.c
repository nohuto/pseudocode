/*
 * XREFs of USBPORTSVC_IgnoreResumeSignaling @ 0x18003E110
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORTSVC_IgnoreResumeSignaling(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  return (*(_DWORD *)(v1 + 1328) & 0x20000) != 0;
}
