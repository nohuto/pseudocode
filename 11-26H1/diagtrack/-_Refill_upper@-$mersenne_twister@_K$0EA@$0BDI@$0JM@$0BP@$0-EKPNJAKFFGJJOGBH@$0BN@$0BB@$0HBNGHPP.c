/*
 * XREFs of ?_Refill_upper@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18018B928
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_upper(
        __int64 a1)
{
  _QWORD *v1; // r9
  __int64 v2; // r10
  __int64 result; // rax
  unsigned __int64 v4; // rdx

  v1 = (_QWORD *)(a1 + 8);
  v2 = 312LL;
  result = *(_QWORD *)(a1 + 8);
  do
  {
    v4 = (v1[1] ^ (result ^ v1[1]) & 0xFFFFFFFF80000000uLL) >> 1;
    result = v1[1];
    v1[312] = v1[156] ^ v4 ^ -(__int64)((v1[1] & 1) != 0) & 0xB5026F5AA96619E9uLL;
    ++v1;
    --v2;
  }
  while ( v2 );
  return result;
}
