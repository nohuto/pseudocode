/*
 * XREFs of ??1?$lambda_call@V_lambda_1_@?1??ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ@@details@wil@@QEAA@XZ @ 0x18018DFF0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentMiniTrace_::_1_::dtor$0 @ 0x1803564D4 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentMiniTrace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$0 @ 0x18036E69F (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __1__lambda_call_V_lambda_1___1__ImpersonateRpcCaller_UtcApiManager_Diagnostics_Microsoft__AEAA_XZ__details_wil__QEAA_XZ(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x21E,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        v1);
  }
}
