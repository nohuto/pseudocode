/*
 * XREFs of USBPORT_ValidateRootPortApi @ 0x18004171C
 * Callers:
 *     USBPORT_UserClearRootPortFeature @ 0x18003AFAC (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x18003B4E4 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x18003FA30 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x180040C48 (USBPORT_UserRawResetPort.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

bool __fastcall USBPORT_ValidateRootPortApi(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v5);
  return a2 <= (unsigned int)v5 && a2 && (*(_DWORD *)(v2 + 1676) & 4) == 0;
}
