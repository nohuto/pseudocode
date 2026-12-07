/*
 * XREFs of A_SHAFinal
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     SymCryptSha1Result
 *     SymCryptWipeAsm
 */

__int64 __fastcall A_SHAFinal(__int128 *a1, _QWORD *a2)
{
  __int128 v4; // xmm0
  int v5; // eax
  __int128 v6; // xmm1
  __int64 v7; // rcx
  __int128 v8; // xmm0
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int128 v13; // xmm1
  int v14; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  unsigned int v18[4]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v19; // [rsp+30h] [rbp-29h]
  __int64 v20; // [rsp+38h] [rbp-21h]
  __int128 v21; // [rsp+40h] [rbp-19h]
  __int128 v22; // [rsp+50h] [rbp-9h]
  __int128 v23; // [rsp+60h] [rbp+7h]
  __int128 v24; // [rsp+70h] [rbp+17h]
  __int128 v25; // [rsp+80h] [rbp+27h]
  int v26; // [rsp+90h] [rbp+37h]

  v18[1] = 0;
  memset_thunk_772440563353939046(v18, 0, 0x7CuLL);
  v4 = *a1;
  v5 = *((_DWORD *)a1 + 20);
  v6 = a1[1];
  v7 = *((unsigned int *)a1 + 21);
  v20 = 0LL;
  v21 = v4;
  v8 = a1[2];
  v26 = v5;
  v9 = *((unsigned int *)a1 + 22);
  v23 = v8;
  v10 = a1[4];
  v19 = v9 | (v7 << 32);
  v22 = v6;
  v11 = a1[3];
  v18[0] = v9 & 0x3F;
  v25 = v10;
  v24 = v11;
  SymCryptSha1Result(v18, a2);
  v12 = v19;
  v13 = v22;
  v14 = v26;
  *a1 = v21;
  v15 = v23;
  a1[1] = v13;
  v16 = v24;
  a1[2] = v15;
  a1[4] = v25;
  *((_DWORD *)a1 + 20) = v14;
  a1[3] = v16;
  *((_DWORD *)a1 + 22) = v12;
  *((_DWORD *)a1 + 21) = HIDWORD(v12);
  return SymCryptWipeAsm((__int64)v18, 0x80uLL);
}
