/*
 * XREFs of ??R_lambda_0f97851211e14da811b001cf620a8457_@@QEBAJIPEAI@Z @ 0x180352F04
 * Callers:
 *     ??$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5559b755aeaa184cec8bb919ac105ce7_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x180350B00 (--$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_0f97851211e14da811b001cf620a8457_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  bool **v3; // r9
  __int64 *v4; // rax
  __int64 v5; // rcx

  v3 = *(bool ***)a1;
  ***(_BYTE ***)a1 = 0;
  v4 = *(__int64 **)(a1 + 8);
  v5 = *v4;
  if ( a2 >= *(_DWORD *)(*v4 + 44) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    **v3 = a2 + 1 < *(_DWORD *)(v5 + 44);
    return 0LL;
  }
}
