/*
 * XREFs of I_MincryptFreeChainInfo
 * Callers:
 *     I_MincryptAddChainInfo
 *     MinCrypK_VerifySignedDataKModeEx
 *     MincryptFreePolicyInfo
 *     PopValidateWinresume
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall I_MincryptFreeChainInfo(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'rcIC');
  }
}
