/*
 * XREFs of SeCheckAuditPrivilege
 * Callers:
 *     NtCloseObjectAuditAlarm
 *     NtDeleteObjectAuditAlarm
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     RtlEqualSid
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepFilterPrivilegeAudits
 *     SepPrivilegeCheck
 */

char __fastcall SeCheckAuditPrivilege(struct _SECURITY_SUBJECT_CONTEXT *a1, char a2)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  char v5; // bp
  PACCESS_TOKEN ClientToken; // rbx
  _QWORD **v7; // rax
  void *v8; // rsi
  PSE_EXPORTS v10; // r14
  unsigned int v11[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-28h]

  v11[0] = 1;
  PrimaryToken = a1->PrimaryToken;
  v11[1] = 1;
  v12 = SeAuditPrivilege;
  v13 = 0;
  v5 = SepPrivilegeCheck((__int64)PrimaryToken, (__int64)&v12, 1u, 1, a2);
  if ( a2 )
  {
    ClientToken = a1->ClientToken;
    v7 = (_QWORD **)a1->ClientToken;
    if ( !a1->ClientToken )
    {
      v7 = (_QWORD **)a1->PrimaryToken;
    }
    v8 = (void *)*v7[19];
    if ( !RtlEqualSid(SeLocalSystemSid, v8) )
    {
      if ( (v10 = SeExports, !RtlEqualSid(SeExports->SeNetworkServiceSid, v8))
        && !RtlEqualSid(v10->SeLocalServiceSid, v8)
        || SepFilterPrivilegeAudits(1, v11) )
      {
        SepAdtPrivilegedServiceAuditAlarm(
          a1,
          &SeSubsystemName,
          0LL,
          (__int64)ClientToken,
          (__int64)a1->PrimaryToken,
          v11,
          v5);
      }
    }
  }
  return v5;
}
