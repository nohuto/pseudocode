/*
 * XREFs of sub_140819BE0
 * Callers:
 *     sub_140819B94
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall sub_140819BE0(__int64 *a1)
{
  _BYTE *v1; // r14
  unsigned __int8 *v2; // rsi
  unsigned int v3; // edi
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v6; // r12
  int v7; // ecx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]

  v1 = &unk_140FD9D10;
  v2 = (unsigned __int8 *)&unk_140FD9C92;
  v13 = *a1;
  v12 = qword_140FD9290;
  v3 = BYTE3(v13) | ((BYTE2(v13) | ((BYTE1(v13) | ((unsigned __int8)v13 << 8)) << 8)) << 8);
  v4 = 0LL;
  v5 = ~(HIBYTE(v13) | ((BYTE6(v13) | ((BYTE5(v13) | (BYTE4(v13) << 8)) << 8)) << 8));
  v6 = 16LL;
  do
  {
    if ( *v1 < 0x1Fu )
    {
      LODWORD(v10) = v5;
      v3 ^= guard_dispatch_icall_no_overrides(v4, *(v2 - 2), *(v2 - 1), *v2, v2[1], &v12, v10);
    }
    if ( v1[1] < 0x1Fu )
    {
      LODWORD(v10) = v3;
      v5 ^= guard_dispatch_icall_no_overrides(v4 + 1, v2[2], v2[3], v2[4], v2[5], &v12, v10);
    }
    v4 += 2LL;
    v1 += 2;
    v2 += 8;
    --v6;
  }
  while ( v6 );
  BYTE3(v13) = v3;
  HIBYTE(v13) = v5;
  BYTE2(v13) = BYTE1(v3);
  v7 = __ROR4__((v3 >> 8) | (v3 << 24), 8);
  BYTE1(v13) = v7;
  BYTE6(v13) = BYTE1(v5);
  v8 = __ROR4__((v5 >> 8) | (v5 << 24), 8);
  BYTE5(v13) = v8;
  BYTE4(v13) = __ROR4__(v8, 8);
  LOBYTE(v13) = __ROR4__(v7, 8);
  result = v13;
  *a1 = v13;
  return result;
}
