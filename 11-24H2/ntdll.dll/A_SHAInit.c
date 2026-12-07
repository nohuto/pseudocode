/*
 * XREFs of A_SHAInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     SymCryptSha1Init
 *     SymCryptWipeAsm
 */

__int64 __fastcall A_SHAInit(__int64 a1)
{
  __int64 v2; // rcx
  __int128 v3; // xmm1
  int v4; // eax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  _BYTE v8[4]; // [rsp+20h] [rbp-39h] BYREF
  int v9; // [rsp+24h] [rbp-35h]
  __int64 v10; // [rsp+30h] [rbp-29h]
  __int128 v11; // [rsp+40h] [rbp-19h]
  __int128 v12; // [rsp+50h] [rbp-9h]
  __int128 v13; // [rsp+60h] [rbp+7h]
  __int128 v14; // [rsp+70h] [rbp+17h]
  __int128 v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+90h] [rbp+37h]

  v9 = 0;
  memset_thunk_772440563353939046(v8, 0, 0x7CuLL);
  SymCryptWipeAsm((__int64)v8, 0x80uLL);
  SymCryptSha1Init((__int64)v8);
  v2 = v10;
  v3 = v12;
  v4 = v16;
  *(_OWORD *)a1 = v11;
  v5 = v13;
  *(_OWORD *)(a1 + 16) = v3;
  v6 = v14;
  *(_OWORD *)(a1 + 32) = v5;
  *(_OWORD *)(a1 + 64) = v15;
  *(_DWORD *)(a1 + 80) = v4;
  *(_OWORD *)(a1 + 48) = v6;
  *(_DWORD *)(a1 + 88) = v2;
  *(_DWORD *)(a1 + 84) = HIDWORD(v2);
  return SymCryptWipeAsm((__int64)v8, 0x80uLL);
}
