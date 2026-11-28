/*
 * XREFs of __tailMerge_authz_dll @ 0x14006789D
 * Callers:
 *     __imp_load_AuthziLogAuditEvent @ 0x14006791C (__imp_load_AuthziLogAuditEvent.c)
 *     __imp_load_AuthzFreeAuditEvent @ 0x14006792E (__imp_load_AuthzFreeAuditEvent.c)
 *     __imp_load_AuthziInitializeAuditEventType @ 0x140067AC7 (__imp_load_AuthziInitializeAuditEventType.c)
 *     __imp_load_AuthziInitializeAuditParams @ 0x140067AD9 (__imp_load_AuthziInitializeAuditParams.c)
 *     __imp_load_AuthziInitializeAuditEvent @ 0x140067AEB (__imp_load_AuthziInitializeAuditEvent.c)
 *     __imp_load_AuthziFreeAuditEventType @ 0x140067AFD (__imp_load_AuthziFreeAuditEventType.c)
 *     __imp_load_AuthziSourceAudit @ 0x140067B0F (__imp_load_AuthziSourceAudit.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14003A3A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_authz_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_authz_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
