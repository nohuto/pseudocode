/*
 * XREFs of NtfsFsdDispatchWait @ 0x14016BA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _BYTE v4[656]; // [rsp+20h] [rbp-2A8h] BYREF

  memset(v4, 0, 0x288uLL);
  return NtfsFsdDispatchSwitch(v4, a2);
}
