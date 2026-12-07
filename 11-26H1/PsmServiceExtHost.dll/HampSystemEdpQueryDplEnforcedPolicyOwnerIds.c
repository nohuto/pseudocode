/*
 * XREFs of ?HampSystemEdpQueryDplEnforcedPolicyOwnerIds@@YAJPEAT_RM_SID@@PEAPEAG@Z
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampSystemEdpQueryDplEnforcedPolicyOwnerIds(PSID Sid, unsigned __int16 **a2)
{
  int DplEnforcedPolicyOwnerIds; // ebx
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v8; // [rsp+28h] [rbp-D8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[384]; // [rsp+40h] [rbp-C0h] BYREF

  v7 = 0;
  v8 = 0LL;
  memset_0(v10, 0, 0x176uLL);
  *(_QWORD *)&UnicodeString.Length = 24510464LL;
  UnicodeString.Buffer = (PWCH)v10;
  RtlConvertSidToUnicodeString(&UnicodeString, Sid, 0);
  DplEnforcedPolicyOwnerIds = EdpDplPolicyEnabledForUser((__int64)UnicodeString.Buffer, (__int64)&v7);
  if ( DplEnforcedPolicyOwnerIds < 0 )
  {
    goto LABEL_4;
  }
  if ( !v7 )
  {
    *a2 = 0LL;
    DplEnforcedPolicyOwnerIds = 0;
LABEL_4:
    v5 = (__int64)v8;
    goto LABEL_5;
  }
  DplEnforcedPolicyOwnerIds = EdpQueryDplEnforcedPolicyOwnerIds((__int64)UnicodeString.Buffer, (__int64)&v8);
  if ( DplEnforcedPolicyOwnerIds < 0 )
  {
    goto LABEL_4;
  }
  v5 = 0LL;
  *a2 = v8;
  DplEnforcedPolicyOwnerIds = 0;
  v8 = 0LL;
LABEL_5:
  if ( v5 )
  {
    EdpFree(v5);
  }
  return (unsigned int)DplEnforcedPolicyOwnerIds;
}
