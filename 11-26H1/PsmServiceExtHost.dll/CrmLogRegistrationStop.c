/*
 * XREFs of CrmLogRegistrationStop
 * Callers:
 *     CrmRegistrationCleanup
 *     CrmSrvUnregister
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall CrmLogRegistrationStop(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-58h] BYREF
  UUID *v5; // [rsp+60h] [rbp-38h]
  __int64 v6; // [rsp+68h] [rbp-30h]
  __int64 *v7; // [rsp+70h] [rbp-28h]
  __int64 v8; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 2) != 0 )
  {
    v1 = qword_1800E2300 & 2;
    if ( v1 == qword_1800E2300 )
    {
      v5 = &Uuid;
      v6 = 16LL;
      v7 = &v3;
      v8 = 8LL;
      LODWORD(v1) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800E22E8,
                      byte_1800CD64D,
                      0LL,
                      0LL,
                      4u,
                      &v4,
                      a1);
    }
  }
  return v1;
}
