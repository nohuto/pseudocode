/*
 * XREFs of MincryptFreePolicyInfo
 * Callers:
 *     SecureDump_ValidateAmeCertChain
 * Callees:
 *     I_MincryptFreeChainInfo
 */

void __fastcall MincryptFreePolicyInfo(__int64 a1)
{
  if ( a1 )
  {
    if ( *(_DWORD *)a1 )
    {
      I_MincryptFreeChainInfo(*(void **)(a1 + 16));
      *(_OWORD *)a1 = 0LL;
      *(_OWORD *)(a1 + 16) = 0LL;
      *(_OWORD *)(a1 + 32) = 0LL;
    }
  }
}
