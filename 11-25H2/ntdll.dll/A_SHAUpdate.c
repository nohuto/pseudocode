/*
 * XREFs of A_SHAUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     SymCryptSha1Append
 *     SymCryptWipeAsm
 */

__int64 __fastcall A_SHAUpdate(__int128 *a1, char *a2, unsigned int a3)
{
  __int128 v6; // xmm0
  int v7; // eax
  __int128 v8; // xmm1
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rcx
  __int128 v15; // xmm1
  int v16; // eax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  unsigned int v20[4]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v21; // [rsp+30h] [rbp-39h]
  __int64 v22; // [rsp+38h] [rbp-31h]
  __int128 v23; // [rsp+40h] [rbp-29h]
  __int128 v24; // [rsp+50h] [rbp-19h]
  __int128 v25; // [rsp+60h] [rbp-9h]
  __int128 v26; // [rsp+70h] [rbp+7h]
  __int128 v27; // [rsp+80h] [rbp+17h]
  int v28; // [rsp+90h] [rbp+27h]

  v20[1] = 0;
  memset_thunk_772440563353939046(v20, 0, 0x7CuLL);
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 20);
  v8 = a1[1];
  v9 = *((unsigned int *)a1 + 21);
  v22 = 0LL;
  v23 = v6;
  v10 = a1[2];
  v28 = v7;
  v11 = *((unsigned int *)a1 + 22);
  v25 = v10;
  v12 = a1[4];
  v21 = v11 | (v9 << 32);
  v24 = v8;
  v13 = a1[3];
  v20[0] = v11 & 0x3F;
  v27 = v12;
  v26 = v13;
  SymCryptSha1Append(v20, a2, a3);
  v14 = v21;
  v15 = v24;
  v16 = v28;
  *a1 = v23;
  v17 = v25;
  a1[1] = v15;
  v18 = v26;
  a1[2] = v17;
  a1[4] = v27;
  *((_DWORD *)a1 + 20) = v16;
  a1[3] = v18;
  *((_DWORD *)a1 + 22) = v14;
  *((_DWORD *)a1 + 21) = HIDWORD(v14);
  return SymCryptWipeAsm((__int64)v20, 0x80uLL);
}
