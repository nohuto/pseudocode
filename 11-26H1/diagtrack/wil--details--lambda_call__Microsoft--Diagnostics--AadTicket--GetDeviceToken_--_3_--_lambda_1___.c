/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_3_::_lambda_1___ @ 0x1802705C8
 * Callers:
 *     _Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x180380E0C (_Microsoft--Diagnostics--AadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x180270BE4 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_3_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
      *(Microsoft::Diagnostics::OptionalApiHelper **)a1,
      **(struct _DSREG_JOIN_INFO ***)(a1 + 8));
  }
}
