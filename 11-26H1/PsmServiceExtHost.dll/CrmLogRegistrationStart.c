/*
 * XREFs of CrmLogRegistrationStart
 * Callers:
 *     CrmRegistrationStart
 *     CrmRpcSrvRegister
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall CrmLogRegistrationStart(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp-19h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-9h] BYREF
  UUID *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  __int64 *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  __int64 *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 2) != 0 )
  {
    v1 = qword_1800E2300 & 2;
    if ( v1 == qword_1800E2300 )
    {
      v7 = 16LL;
      LODWORD(v3) = 0;
      v6 = &Uuid;
      v4 = *(_QWORD *)(a1 + 16);
      v9 = 8LL;
      v8 = &v4;
      v11 = 4LL;
      v10 = &v3;
      LODWORD(v1) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800E22E8,
                      byte_1800CD81C,
                      0LL,
                      0LL,
                      5u,
                      &v5,
                      v3,
                      v4);
    }
  }
  return v1;
}
