/*
 * XREFs of ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140008118
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004CB30 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x14007E864 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x14000817C (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1400081D4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x140008234 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x140008290 (-Destroy@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x140082C60 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall WinlogonProvider::AuthenticateUser::~AuthenticateUser(WinlogonProvider::AuthenticateUser *this)
{
  *(_QWORD *)this = &WinlogonProvider::AuthenticateUser::`vftable';
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  if ( *((_DWORD *)this + 78) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((WinlogonProvider::AuthenticateUser *)((char *)this + 288));
  wil::details::shared_object<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 280);
  wil::details::shared_buffer::reset((WinlogonProvider::AuthenticateUser *)((char *)this + 240));
  wil::details::StoredCallContextInfo::ClearMessage((WinlogonProvider::AuthenticateUser *)((char *)this + 48));
  _TlgActivityBase<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>((char *)this + 8);
}
