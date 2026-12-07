/*
 * XREFs of CmpCreateObjectTypes
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 */

__int64 CmpCreateObjectTypes()
{
  _DWORD v1[12]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v2; // [rsp+50h] [rbp-9h]
  __int64 v3; // [rsp+58h] [rbp-1h]
  _KAFFINITY_EX *(__fastcall *v4)(__int64, __int64, __int64, unsigned __int64); // [rsp+60h] [rbp+7h]
  _KAFFINITY_EX *(__fastcall *v5)(__int64); // [rsp+68h] [rbp+Fh]
  __int64 (__fastcall *v6)(__int64, POBJECT_TYPE *, struct _ACCESS_STATE *, char, int, const UNICODE_STRING *, __m128i *, __int64, __int64, __int64, __int64 *); // [rsp+70h] [rbp+17h]
  __int64 (__fastcall *v7)(ULONG_PTR *, int, ULONG *, void *, ULONG *, ULONG_PTR, int, _DWORD *, __int64); // [rsp+78h] [rbp+1Fh]
  __int64 (__fastcall *v8)(__int64, __int64, __int64, unsigned int, _DWORD *, __int64); // [rsp+80h] [rbp+27h]

  memset_0(v1, 0, 0x78uLL);
  v2 = 0LL;
  v3 = 0LL;
  HIBYTE(v1[0]) |= 1u;
  LOWORD(v1[0]) = 120;
  v1[6] = 983103;
  v1[7] = 983103;
  v1[2] = 48;
  v1[3] = 131097;
  BYTE2(v1[0]) = BYTE2(v1[0]) & 0xE2 | 0xD;
  v4 = CmpCloseKeyObject;
  v5 = CmpDeleteKeyObject;
  v6 = CmpParseKey;
  v7 = CmpSecurityMethod;
  v8 = CmpQueryKeyName;
  v1[4] = 131078;
  v1[5] = 131129;
  v1[10] = 112;
  v1[9] = 1;
  v1[1] = 256;
  return ObCreateObjectType((const UNICODE_STRING *)&CmpKeyTypeNameString, v1, 0LL, &CmKeyObjectType);
}
