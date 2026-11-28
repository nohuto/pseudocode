/*
 * XREFs of ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14007C708
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004CB30 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x140063828 (--0-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@AuthenticateUser@WinlogonProvider@@QEAAXXZ @ 0x140082544 (-StartActivity@AuthenticateUser@WinlogonProvider@@QEAAXXZ.c)
 */

WinlogonProvider::AuthenticateUser *__fastcall WinlogonProvider::AuthenticateUser::Start<>(
        WinlogonProvider::AuthenticateUser *this)
{
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
  *(_QWORD *)this = &WinlogonProvider::AuthenticateUser::`vftable';
  WinlogonProvider::AuthenticateUser::StartActivity(this);
  return this;
}
