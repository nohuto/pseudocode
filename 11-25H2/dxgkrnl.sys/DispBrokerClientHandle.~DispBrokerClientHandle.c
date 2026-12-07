/*
 * XREFs of ??1DispBrokerClientHandle@@QEAA@XZ
 * Callers:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DispBrokerClientHandle::~DispBrokerClientHandle(HANDLE *this)
{
  ZwAlpcDisconnectPort(this[1], 0);
  ZwClose(this[1]);
}
