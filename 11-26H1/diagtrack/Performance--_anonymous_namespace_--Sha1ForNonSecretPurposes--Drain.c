/*
 * XREFs of Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Drain @ 0x180277840
 * Callers:
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append @ 0x18027776C (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Drain(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rcx
  int v4; // eax
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // r12d
  _DWORD *v8; // rsi
  int v9; // r13d
  __int64 v10; // r14
  int v11; // r11d
  int v12; // edi
  int v13; // ebp
  int v14; // r10d
  int v15; // r9d
  int v16; // eax
  int v17; // eax
  _DWORD *v18; // rdx
  __int64 v19; // rsi
  int v20; // eax
  int v21; // eax
  _DWORD *v22; // rsi
  __int64 v23; // r14
  int v24; // ecx
  int v25; // eax
  _DWORD *v26; // rdx
  int v27; // ecx
  int v28; // eax
  int v29; // eax
  __int64 result; // rax

  v2 = 64LL;
  v3 = (_DWORD *)(a1 + 40);
  do
  {
    v4 = *v3 ^ *(v3 - 2) ^ v3[6] ^ v3[11];
    ++v3;
    v3[13] = __ROR4__(v4, 31);
    --v2;
  }
  while ( v2 );
  v5 = *(_DWORD *)(a1 + 12);
  v6 = 20LL;
  v7 = *(_DWORD *)(a1 + 16);
  v8 = (_DWORD *)(a1 + 32);
  v9 = *(_DWORD *)(a1 + 20);
  v10 = 20LL;
  v11 = *(_DWORD *)(a1 + 24);
  v12 = v5;
  v13 = *(_DWORD *)(a1 + 28);
  v14 = v7;
  v15 = v9;
  do
  {
    v16 = *v8++ + __ROR4__(v12, 27) + (v11 & ~v14 | v14 & v15);
    v17 = v13 + v16;
    v13 = v11;
    v11 = v15;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v17 + 1518500249;
    --v10;
  }
  while ( v10 );
  v18 = (_DWORD *)(a1 + 112);
  v19 = 20LL;
  do
  {
    v20 = *v18++ + __ROR4__(v12, 27) + (v14 ^ v15 ^ v11);
    v21 = v13 + v20;
    v13 = v11;
    v11 = v15;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v21 + 1859775393;
    --v19;
  }
  while ( v19 );
  v22 = (_DWORD *)(a1 + 192);
  v23 = 20LL;
  do
  {
    v24 = *v22++ + (v14 & v15 | v11 & (v14 | v15));
    v25 = v24 + __ROR4__(v12, 27) + v13 - 1894007588;
    v13 = v11;
    v11 = v15;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v25;
    --v23;
  }
  while ( v23 );
  v26 = (_DWORD *)(a1 + 272);
  do
  {
    v27 = v13 + __ROR4__(v12, 27);
    v13 = v11;
    v28 = *v26 + (v14 ^ v15 ^ v11) - 899497514;
    v11 = v15;
    ++v26;
    v29 = v27 + v28;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v29;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)(a1 + 28) += v13;
  *(_DWORD *)(a1 + 24) += v11;
  *(_QWORD *)a1 += 512LL;
  *(_DWORD *)(a1 + 12) = v5 + v29;
  *(_DWORD *)(a1 + 16) = v7 + v14;
  result = (unsigned int)(v15 + v9);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = result;
  return result;
}
