/*
 * XREFs of ??$AtomicUpdate@V_lambda_0aa462ece116a2a535e409aad5b1e072_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_0aa462ece116a2a535e409aad5b1e072_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z
 * Callers:
 *     ??$Do@V_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@V_lambda_48e6874c9e86c6713401748605d5bc6f_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9c1d3ae3fdec7224feef156a9d8c194d_@@AEBV_lambda_48e6874c9e86c6713401748605d5bc6f_@@@Z
 * Callees:
 *     ??R_lambda_48e6874c9e86c6713401748605d5bc6f_@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_0aa462ece116a2a535e409aad5b1e072_,_lambda_48e6874c9e86c6713401748605d5bc6f_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    if ( v7 < 0 )
    {
      break;
    }
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
    {
      break;
    }
    _lambda_48e6874c9e86c6713401748605d5bc6f_::operator()(a3);
  }
  return (unsigned int)v7;
}
