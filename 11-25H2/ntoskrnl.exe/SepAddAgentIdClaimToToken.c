/*
 * XREFs of SepAddAgentIdClaimToToken
 * Callers:
 *     NtSetInformationToken
 *     SeSubProcessToken
 * Callees:
 *     RtlInitUnicodeString
 *     SepSetUserClaimAttributesToken
 */

__int64 __fastcall SepAddAgentIdClaimToToken(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD v5[2]; // [rsp+20h] [rbp-60h] BYREF
  int v6; // [rsp+24h] [rbp-5Ch]
  __int64 v7; // [rsp+28h] [rbp-58h]
  _DWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING *v9; // [rsp+38h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  _WORD *v14; // [rsp+70h] [rbp-10h]
  __int64 v15; // [rsp+A0h] [rbp+20h] BYREF

  v15 = a3;
  v5[0] = *(_WORD *)a2;
  v5[1] = *(_WORD *)(a2 + 2);
  v7 = *(_QWORD *)(a2 + 8);
  DestinationString = 0LL;
  v6 = 0;
  RtlInitUnicodeString(&DestinationString, L"WIN://SYSAGENTID");
  v12 = 3LL;
  v8[0] = 1;
  v9 = &v11;
  v8[1] = 1;
  v13 = 1;
  v14 = v5;
  v11 = DestinationString;
  LODWORD(v15) = 4;
  return SepSetUserClaimAttributesToken(a1, (int *)&v15, (__int64)v8);
}
