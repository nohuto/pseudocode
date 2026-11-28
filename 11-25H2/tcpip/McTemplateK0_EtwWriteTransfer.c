/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x1401317EC
 * Callers:
 *     TcpUpdateGlobalTimer @ 0x140117FBC (TcpUpdateGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x1401180B4 (TcpUpdateFastopenKey.c)
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x14016E344 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1402588DC (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
}
