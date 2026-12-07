/*
 * XREFs of ??1CDisplayBroker@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCDisplayBroker@@@std@@QEBAXPEAVCDisplayBroker@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISessionBrokerInstance@DispBrokerDesktop@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
void __fastcall CDisplayBroker::~CDisplayBroker(__int64 *this)
{
  Microsoft::WRL::ComPtr<DispBrokerDesktop::ISessionBrokerInstance>::InternalRelease(this);
}
