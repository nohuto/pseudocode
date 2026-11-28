/*
 * XREFs of ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x180226654
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_3_::_lambda_1___ @ 0x18022601C (wil--details--lambda_call__Microsoft--Diagnostics--AadTicket--GetDeviceToken_--_3_--_lambda_1___.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180226244 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802278B0 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
        Microsoft::Diagnostics::OptionalApiHelper *this,
        struct _DSREG_JOIN_INFO *a2)
{
  void (__fastcall *v2)(struct _DSREG_JOIN_INFO *); // rax

  v2 = (void (__fastcall *)(struct _DSREG_JOIN_INFO *))*((_QWORD *)this + 27);
  if ( !v2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18022667DLL);
  }
  v2(a2);
}
