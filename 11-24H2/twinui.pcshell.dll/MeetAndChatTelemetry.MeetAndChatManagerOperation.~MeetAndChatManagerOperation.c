/*
 * XREFs of ??1MeetAndChatManagerOperation@MeetAndChatTelemetry@@QEAA@XZ
 * Callers:
 *     ?CloseNoLock@WindowRegistration@@AEAAXXZ
 *     _WindowRegistration::CloseNoLock_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VMeetAndChatTelemetryLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VMeetAndChatTelemetryLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall MeetAndChatTelemetry::MeetAndChatManagerOperation::~MeetAndChatManagerOperation(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MeetAndChatTelemetry::MeetAndChatManagerOperation::`vftable';
  wil::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MeetAndChatTelemetryLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
