/*
 * XREFs of ?HampSystemGetQuiesceSerializationConfig@@YA?AW4_HAM_QUIESCE_SERIALIZATION@@XZ
 * Callers:
 *     ?HampManagerInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     RtlQueryResourcePolicy
 */

__int64 __fastcall HampSystemGetQuiesceSerializationConfig(__int64 a1, _NT_PRODUCT_TYPE a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  char v4; // r8
  int v5; // r9d
  __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-19h] BYREF
  char *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  char *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  __int64 *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  HIDWORD(v7) = 0;
  v2 = 2;
  if ( (int)RtlQueryResourcePolicy(2, a2, (int *)&v7 + 1) >= 0 )
  {
    if ( SHIDWORD(v7) > 10 )
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = 0;
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 0x400000000008LL) )
  {
    LOBYTE(v7) = v4;
    v16 = &v8;
    HIDWORD(v7) = v5;
    v14 = &v7;
    v12 = (char *)&v7 + 1;
    BYTE1(v7) = v2;
    v10 = (char *)&v7 + 4;
    v17 = 8LL;
    v15 = 1LL;
    v13 = 1LL;
    v11 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(v3, byte_1800D4E3E, 0LL, 0LL, 6u, &v9, v7, 0x1000000LL);
  }
  return v2;
}
