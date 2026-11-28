/*
 * XREFs of ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B1F4
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002A9DC (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002DCE0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     _wil::GetActivationFactory_Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics__::_1_::dtor$0 @ 0x180036DB4 (_wil--GetActivationFactory_Windows--Internal--Devices--Lights--BacklightServer--IBacklightServer.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$3 @ 0x180036E50 (_CServiceModule--CServiceModule_--_1_--dtor$3.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$6 @ 0x180036E9B (_CServiceModule--CServiceModule_--_1_--dtor$6.c)
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$3 @ 0x180037384 (_CServiceModule--_TryLoadBacklightServer_--_1_--dtor$3.c)
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$1 @ 0x18003740A (_CServiceModule--s_CoreMessagingThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
