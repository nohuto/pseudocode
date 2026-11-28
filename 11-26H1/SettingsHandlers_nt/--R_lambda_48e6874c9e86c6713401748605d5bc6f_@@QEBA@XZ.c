/*
 * XREFs of ??R_lambda_48e6874c9e86c6713401748605d5bc6f_@@QEBA@XZ @ 0x1800D0078
 * Callers:
 *     ??$AtomicUpdate@V_lambda_0aa462ece116a2a535e409aad5b1e072_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_0aa462ece116a2a535e409aad5b1e072_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x1800CEC38 (--$AtomicUpdate@V_lambda_0aa462ece116a2a535e409aad5b1e072_@@V_lambda_48e6874c9e86c6713401748605d.c)
 *     ??$Do@V_lambda_13c2d81bfe4e22c4c863fe19705b33eb_@@V_lambda_0df0e8ab016c6ff11891514ec13bd935_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_13c2d81bfe4e22c4c863fe19705b33eb_@@AEBV_lambda_0df0e8ab016c6ff11891514ec13bd935_@@@Z @ 0x1800CEE9C (--$Do@V_lambda_13c2d81bfe4e22c4c863fe19705b33eb_@@V_lambda_0df0e8ab016c6ff11891514ec13bd935_@@@-.c)
 *     ??$Do@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z @ 0x1800CF118 (--$Do@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@-.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall _lambda_48e6874c9e86c6713401748605d5bc6f_::operator()(__int64 a1)
{
  _DWORD **result; // rax
  __int64 v2; // rbp
  _DWORD *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbx

  result = *(_DWORD ***)a1;
  v2 = 0LL;
  v4 = **(_DWORD ***)a1;
  if ( *v4 )
  {
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v6 = *v5;
      WindowsDeleteString(*(HSTRING *)(*v5 + 8 * v2));
      *(_QWORD *)(v6 + 8 * v2) = 0LL;
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = *(_DWORD ***)a1;
      v4 = **(_DWORD ***)a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
