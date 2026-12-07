/*
 * XREFs of __tailMerge_authz_dll
 * Callers:
 *     __imp_load_AuthzFreeAuditEvent
 *     __imp_load_AuthziFreeAuditEventType
 *     __imp_load_AuthziInitializeAuditEvent
 *     __imp_load_AuthziInitializeAuditEventType
 *     __imp_load_AuthziInitializeAuditParams
 *     __imp_load_AuthziLogAuditEvent
 *     __imp_load_AuthziSourceAudit
 * Callees:
 *     __delayLoadHelper2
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
