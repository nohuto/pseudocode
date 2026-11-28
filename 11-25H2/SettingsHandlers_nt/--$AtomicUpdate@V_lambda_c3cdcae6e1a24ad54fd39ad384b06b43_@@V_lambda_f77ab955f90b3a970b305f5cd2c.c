/*
 * XREFs of ??$AtomicUpdate@V_lambda_c3cdcae6e1a24ad54fd39ad384b06b43_@@V_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_c3cdcae6e1a24ad54fd39ad384b06b43_@@AEBV_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@Z @ 0x18006FEE4
 * Callers:
 *     ??$Do@V_lambda_979916a88a2d88b4ab98a430d1b12d68_@@V_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@?$InvalidationChecker@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEBV_lambda_979916a88a2d88b4ab98a430d1b12d68_@@AEBV_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@Z @ 0x180070E04 (--$Do@V_lambda_979916a88a2d88b4ab98a430d1b12d68_@@V_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@@-.c)
 * Callees:
 *     ??R_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@QEBA@XZ @ 0x180078AF4 (--R_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_c3cdcae6e1a24ad54fd39ad384b06b43_,_lambda_f77ab955f90b3a970b305f5cd2c7e9a4_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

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
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    _lambda_f77ab955f90b3a970b305f5cd2c7e9a4_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
