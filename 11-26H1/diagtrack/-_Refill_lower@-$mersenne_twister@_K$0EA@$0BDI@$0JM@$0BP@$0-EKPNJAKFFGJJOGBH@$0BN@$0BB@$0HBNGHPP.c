/*
 * XREFs of ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18018B824
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

char __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_lower(
        __int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // rax
  __int64 v3; // r11
  unsigned __int64 v4; // rdx
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  char result; // al

  v1 = a1 + 2504;
  v2 = *(_QWORD *)(a1 + 2504);
  v3 = 156LL;
  do
  {
    v4 = *(_QWORD *)(v1 + 8) ^ (v2 ^ *(_QWORD *)(v1 + 8)) & 0xFFFFFFFF80000000uLL;
    v2 = *(_QWORD *)(v1 + 8);
    *(_QWORD *)(v1 - 2496) = *(_QWORD *)(v1 + 1248) ^ (v4 >> 1) ^ -(__int64)((*(_BYTE *)(v1 + 8) & 1) != 0) & 0xB5026F5AA96619E9uLL;
    v1 += 8LL;
    --v3;
  }
  while ( v3 );
  v5 = a1 + 3752;
  v6 = 155LL;
  v7 = *(_QWORD *)(a1 + 3752);
  do
  {
    v8 = *(_QWORD *)(v5 + 8) ^ (v7 ^ *(_QWORD *)(v5 + 8)) & 0xFFFFFFFF80000000uLL;
    v7 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 - 2496) = (v8 >> 1) ^ *(_QWORD *)(v5 - 3744) ^ -(__int64)((*(_BYTE *)(v5 + 8) & 1) != 0) & 0xB5026F5AA96619E9uLL;
    v5 += 8LL;
    --v6;
  }
  while ( v6 );
  v9 = (*(_QWORD *)(a1 + 4992) ^ *(_QWORD *)(a1 + 8)) & 0xFFFFFFFF80000000uLL;
  *(_DWORD *)a1 = 0;
  v10 = *(_QWORD *)(a1 + 8) ^ v9;
  result = -(v10 & 1);
  *(_QWORD *)(a1 + 2496) = *(_QWORD *)(a1 + 1248) ^ (v10 >> 1) ^ -(__int64)((v10 & 1) != 0) & 0xB5026F5AA96619E9uLL;
  return result;
}
