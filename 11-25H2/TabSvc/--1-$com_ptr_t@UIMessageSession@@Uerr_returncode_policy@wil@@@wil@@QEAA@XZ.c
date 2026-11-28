/*
 * XREFs of ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C8EC
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CD9C (--1CServiceModule@@UEAA@XZ.c)
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ @ 0x18002B4D4 (-_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ.c)
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002BC94 (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002F6D0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     _wil::GetActivationFactory_Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics__::_1_::dtor$0 @ 0x1800383C6 (_wil--GetActivationFactory_Windows--Internal--Devices--Lights--BacklightServer--IBacklightServer.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$3 @ 0x180038493 (_CServiceModule--CServiceModule_--_1_--dtor$3.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$8 @ 0x180038510 (_CServiceModule--CServiceModule_--_1_--dtor$8.c)
 *     _CServiceModule::_ShutdownCoreMessagingThread_::_1_::dtor$0 @ 0x180038A7E (_CServiceModule--_ShutdownCoreMessagingThread_--_1_--dtor$0.c)
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$3 @ 0x180038AB4 (_CServiceModule--_TryLoadBacklightServer_--_1_--dtor$3.c)
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$3 @ 0x180038B41 (_CServiceModule--s_CoreMessagingThreadProc_--_1_--dtor$3.c)
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$7 @ 0x180038B65 (_CServiceModule--s_CoreMessagingThreadProc_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
