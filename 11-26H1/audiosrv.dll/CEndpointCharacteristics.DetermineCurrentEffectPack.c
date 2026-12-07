/*
 * XREFs of ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 * Callers:
 *     ?RemoveEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 *     std::_Func_impl_no_alloc__lambda_6ce6f5b5c48dd15f085b9d66d99ef51d__long_CEndpointCharacteristics___::_Do_call
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 *     _lambda_592c64fd643f68f5e867794631b287d8_::operator()
 *     _lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_
 *     wil::details::lambda_call__lambda_50a5bad64631195c7f6587a601561216___::_lambda_call__lambda_50a5bad64631195c7f6587a601561216___
 *     wil::scope_exit__lambda_bc414183c797154fce5cd1ef95241cdc___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::DetermineCurrentEffectPack(CEndpointCharacteristics *this)
{
  __int128 *v1; // rax
  __int64 v2; // r10
  _RTL_CRITICAL_SECTION **v3; // rax
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-49h] BYREF
  std::_Ref_count_base *v7[2]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v9[4]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v10[4]; // [rsp+90h] [rbp+17h] BYREF
  GUID v11; // [rsp+B0h] [rbp+37h] BYREF

  v6 = 0;
  *(_OWORD *)v7 = 0LL;
  v11 = GUID_00000000_0000_0000_0000_000000000000;
  v1 = (__int128 *)lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_(
                     v9,
                     (__int64)this,
                     (__int64)v7,
                     (__int64)&v11,
                     (__int64)&v6);
  wil::scope_exit__lambda_bc414183c797154fce5cd1ef95241cdc___((__int64)v8, v1);
  v3 = (_RTL_CRITICAL_SECTION **)lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_(
                                   v10,
                                   v2,
                                   (__int64)&v6,
                                   (__int64)&v11,
                                   (__int64)v7);
  v4 = lambda_592c64fd643f68f5e867794631b287d8_::operator()(v3);
  v6 = v4;
  wil::details::lambda_call__lambda_50a5bad64631195c7f6587a601561216___::_lambda_call__lambda_50a5bad64631195c7f6587a601561216___((__int64)v8);
  if ( v7[1] )
  {
    std::_Ref_count_base::_Decref(v7[1]);
  }
  return v4;
}
