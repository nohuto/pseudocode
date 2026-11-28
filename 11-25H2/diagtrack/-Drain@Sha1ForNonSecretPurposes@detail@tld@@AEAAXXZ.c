/*
 * XREFs of ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x1800AF374
 * Callers:
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x1800AF0CC (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 *     ?Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ @ 0x1800AF2EC (-Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::detail::Sha1ForNonSecretPurposes::Drain(tld::detail::Sha1ForNonSecretPurposes *this)
{
  _DWORD *v1; // r11
  unsigned int *v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // r15d
  __int64 v9; // rdi
  int v10; // r12d
  __int64 v11; // rbp
  int v12; // r13d
  int v13; // esi
  int v14; // ebx
  int v15; // r10d
  int v16; // r14d
  int v17; // r9d
  int v18; // edx
  int v19; // ecx
  int v20; // ecx
  _DWORD *v21; // rdx
  __int64 v22; // r11
  int v23; // eax
  int v24; // eax
  _DWORD *v25; // r11
  __int64 v26; // rbp
  int v27; // ecx
  int v28; // eax
  _DWORD *v29; // rdx
  int v30; // r11d
  int v31; // eax
  int v32; // r11d

  v1 = (_DWORD *)((char *)this + 32);
  v3 = (unsigned int *)((char *)this + 32);
  v4 = 16LL;
  do
  {
    *v3 = _byteswap_ulong(*v3);
    ++v3;
    --v4;
  }
  while ( v4 );
  v5 = (_DWORD *)((char *)this + 40);
  v6 = 64LL;
  do
  {
    v7 = *v5 ^ *(v5 - 2) ^ v5[6] ^ v5[11];
    ++v5;
    v5[13] = __ROL4__(v7, 1);
    --v6;
  }
  while ( v6 );
  v8 = *((_DWORD *)this + 3);
  v9 = 20LL;
  v10 = *((_DWORD *)this + 4);
  v11 = 20LL;
  v12 = *((_DWORD *)this + 5);
  v13 = v8;
  v14 = *((_DWORD *)this + 6);
  v15 = v10;
  v16 = *((_DWORD *)this + 7);
  v17 = v12;
  do
  {
    v18 = v15 & v17 | v14 & ~v15;
    v19 = v16 + __ROL4__(v13, 5);
    v16 = v14;
    v14 = v17;
    v20 = *v1 + v18 + v19;
    v17 = __ROL4__(v15, 30);
    ++v1;
    v15 = v13;
    v13 = v20 + 1518500249;
    --v11;
  }
  while ( v11 );
  v21 = (_DWORD *)((char *)this + 112);
  v22 = 20LL;
  do
  {
    v23 = *v21++ + __ROL4__(v13, 5) + (v15 ^ v17 ^ v14);
    v24 = v16 + v23;
    v16 = v14;
    v14 = v17;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v24 + 1859775393;
    --v22;
  }
  while ( v22 );
  v25 = (_DWORD *)((char *)this + 192);
  v26 = 20LL;
  do
  {
    v27 = *v25++ + (v15 & v17 | v14 & (v15 | v17));
    v28 = v27 + v16 + __ROL4__(v13, 5) - 1894007588;
    v16 = v14;
    v14 = v17;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v28;
    --v26;
  }
  while ( v26 );
  v29 = (_DWORD *)((char *)this + 272);
  do
  {
    v30 = v16 - 899497514 + __ROL4__(v13, 5);
    v16 = v14;
    v31 = *v29 + (v15 ^ v17 ^ v14);
    v14 = v17;
    ++v29;
    v32 = v31 + v30;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v32;
    --v9;
  }
  while ( v9 );
  *((_DWORD *)this + 6) += v14;
  *((_DWORD *)this + 7) += v16;
  *(_QWORD *)this += 512LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = v8 + v32;
  *((_DWORD *)this + 4) = v10 + v15;
  *((_DWORD *)this + 5) = v17 + v12;
}
