/*
 * XREFs of ??0CPortClient@@QEAA@I@Z
 * Callers:
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     <none>
 */

CPortClient *__fastcall CPortClient::CPortClient(CPortClient *this)
{
  *(_QWORD *)this = &CPortClient::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
