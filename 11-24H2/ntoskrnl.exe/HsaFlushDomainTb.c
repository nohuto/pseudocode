/*
 * XREFs of HsaFlushDomainTb
 * Callers:
 *     <none>
 * Callees:
 *     HsaFlushTbInternal
 */

void __fastcall HsaFlushDomainTb(unsigned __int64 *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  HsaFlushTbInternal(a1, 0, *(_DWORD *)(a2 + 48), 1, 0LL, 0LL, a4, a5);
}
