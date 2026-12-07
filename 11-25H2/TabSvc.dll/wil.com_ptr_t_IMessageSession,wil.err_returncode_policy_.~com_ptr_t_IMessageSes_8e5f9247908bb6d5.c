/*
 * XREFs of ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 *     _CServiceModule::_ShutdownCoreMessagingThread_::_1_::dtor$0
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$3
 *     _CServiceModule::CServiceModule_::_1_::dtor$3
 *     _CServiceModule::CServiceModule_::_1_::dtor$8
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$3
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$7
 *     _wil::GetActivationFactory_Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics__::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
