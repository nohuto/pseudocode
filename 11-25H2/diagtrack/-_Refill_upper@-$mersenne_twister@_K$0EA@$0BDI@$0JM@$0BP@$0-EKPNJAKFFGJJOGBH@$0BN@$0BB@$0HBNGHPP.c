/*
 * XREFs of ?_Refill_upper@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x1801478E0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_upper(
        __int64 a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r9
  unsigned __int64 v3; // rdx
  unsigned __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  v2 = 312LL;
  do
  {
    v3 = *v1 ^ (*(v1 - 1) ^ *v1) & 0xFFFFFFFF80000000uLL;
    ++v1;
    result = 0xB5026F5AA96619E9uLL;
    v1[310] = (v3 >> 1) ^ v1[154] ^ -(__int64)((v3 & 1) != 0) & 0xB5026F5AA96619E9uLL;
    --v2;
  }
  while ( v2 );
  return result;
}
