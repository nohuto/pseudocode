/*
 * XREFs of ??1CPortClient@@UEAA@XZ
 * Callers:
 *     ??_ECPortClient@@UEAAPEAXI@Z
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     ?Disconnect@CPortClient@@QEAAXXZ
 */

void __fastcall CPortClient::~CPortClient(CPortClient *this)
{
  *(_QWORD *)this = &CPortClient::`vftable';
  CPortClient::Disconnect(this);
}
