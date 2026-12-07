/*
 * XREFs of SepAddAgentIdClaimToTokenShared
 * Callers:
 *     NtSetInformationToken
 *     SeSubProcessToken
 * Callees:
 *     RtlInitUnicodeString
 *     SepSetUserClaimAttributesToken
 */

__int64 __fastcall SepAddAgentIdClaimToTokenShared(__int64 a1, __int64 a2)
{
  _DWORD v5[2]; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING *v6; // [rsp+28h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  int v10; // [rsp+58h] [rbp-18h]
  int v11; // [rsp+5Ch] [rbp-14h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+88h] [rbp+18h] BYREF

  DestinationString = 0LL;
  v11 = 0;
  RtlInitUnicodeString(&DestinationString, L"WIN://SYSAGENTID");
  v9 = 3LL;
  v5[0] = 1;
  v5[1] = 1;
  v10 = 1;
  v6 = &v8;
  v8 = DestinationString;
  v12 = a2;
  v13 = 4;
  return SepSetUserClaimAttributesToken(a1, &v13, (__int64)v5);
}
