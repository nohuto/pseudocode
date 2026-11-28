/*
 * XREFs of ??$AtomicUpdate@V_lambda_5f395701cfc73b5638c7e3021c3c8f7d_@@V_lambda_9e30f023349d721802e1d818c72fe2fc_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_5f395701cfc73b5638c7e3021c3c8f7d_@@AEBV_lambda_9e30f023349d721802e1d818c72fe2fc_@@@Z @ 0x180026080
 * Callers:
 *     ??$Do@V_lambda_24e11bcb8eadef7171dd027504b34f0c_@@V_lambda_0918a0039d5e704a558b7df09ec61abe_@@@?$InvalidationChecker@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_24e11bcb8eadef7171dd027504b34f0c_@@AEBV_lambda_0918a0039d5e704a558b7df09ec61abe_@@@Z @ 0x180026BE8 (--$Do@V_lambda_24e11bcb8eadef7171dd027504b34f0c_@@V_lambda_0918a0039d5e704a558b7df09ec61abe_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_5f395701cfc73b5638c7e3021c3c8f7d_,_lambda_9e30f023349d721802e1d818c72fe2fc_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // r11d
  unsigned int v4; // ebx
  unsigned int v5; // eax
  bool v6; // zf
  signed __int32 v7; // eax

  v3 = *a1;
  v4 = 0;
  while ( 1 )
  {
    ***(_BYTE ***)a2 = 0;
    v5 = *(_DWORD *)(**(_QWORD **)(a2 + 8) + 76LL);
    if ( v3 >= v5 )
      break;
    ***(_BYTE ***)a2 = v3 + 1 < v5;
    v7 = _InterlockedCompareExchange(a1, v3 + 1, v3);
    v6 = v3 == v7;
    v3 = v7;
    if ( v6 )
      return v4;
    ***a3 = 0;
  }
  v4 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
  return v4;
}
