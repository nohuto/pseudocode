/*
 * XREFs of ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x18012DFB8
 * Callers:
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x18012DDA4 (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 *     ?Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ @ 0x18012E17C (-Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::detail::Sha1ForNonSecretPurposes::Drain(tld::detail::Sha1ForNonSecretPurposes *this)
{
  _DWORD *v1; // r10
  unsigned int *v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // r15d
  __int64 v9; // rsi
  int v10; // r12d
  __int64 v11; // r14
  int v12; // r13d
  int v13; // ebx
  int v14; // edi
  int v15; // r11d
  int v16; // ebp
  int v17; // r9d
  int v18; // eax
  int v19; // eax
  _DWORD *v20; // rdx
  __int64 v21; // r10
  int v22; // eax
  int v23; // eax
  _DWORD *v24; // r10
  __int64 v25; // r14
  int v26; // ecx
  int v27; // eax
  _DWORD *v28; // rdx
  int v29; // ecx
  int v30; // eax
  int v31; // eax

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
    v18 = *v1++ + __ROL4__(v13, 5) + (v14 & ~v15 | v15 & v17);
    v19 = v16 + v18;
    v16 = v14;
    v14 = v17;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v19 + 1518500249;
    --v11;
  }
  while ( v11 );
  v20 = (_DWORD *)((char *)this + 112);
  v21 = 20LL;
  do
  {
    v22 = *v20++ + __ROL4__(v13, 5) + (v15 ^ v17 ^ v14);
    v23 = v16 + v22;
    v16 = v14;
    v14 = v17;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v23 + 1859775393;
    --v21;
  }
  while ( v21 );
  v24 = (_DWORD *)((char *)this + 192);
  v25 = 20LL;
  do
  {
    v26 = *v24++ + (v15 & v17 | v14 & (v15 | v17));
    v27 = v26 + __ROL4__(v13, 5) + v16 - 1894007588;
    v16 = v14;
    v14 = v17;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v27;
    --v25;
  }
  while ( v25 );
  v28 = (_DWORD *)((char *)this + 272);
  do
  {
    v29 = v16 + __ROL4__(v13, 5);
    v16 = v14;
    v30 = *v28 + (v15 ^ v17 ^ v14) - 899497514;
    v14 = v17;
    ++v28;
    v31 = v29 + v30;
    v17 = __ROL4__(v15, 30);
    v15 = v13;
    v13 = v31;
    --v9;
  }
  while ( v9 );
  *((_DWORD *)this + 6) += v14;
  *((_DWORD *)this + 7) += v16;
  *(_QWORD *)this += 512LL;
  *((_DWORD *)this + 3) = v8 + v31;
  *((_DWORD *)this + 4) = v10 + v15;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 5) = v17 + v12;
}
