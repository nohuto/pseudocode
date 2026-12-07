/*
 * XREFs of ??0MonitorInformation@KeyboardHosting@@QEAA@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?VerifyInputAppRequestedResize@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIUSize@Foundation@Windows@@URect@45@EPEAU645@PEAE@Z
 * Callees:
 *     ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 */

PSRWLOCK __fastcall KeyboardHosting::MonitorInformation::MonitorInformation(PSRWLOCK SRWLock, HMONITOR a2)
{
  SRWLock->Ptr = 0LL;
  SRWLock[1].Ptr = 0LL;
  LODWORD(SRWLock[2].Ptr) = 100;
  *(_OWORD *)((char *)&SRWLock[2].Ptr + 4) = 0LL;
  *(_OWORD *)((char *)&SRWLock[4].Ptr + 4) = 0LL;
  *(_OWORD *)((char *)&SRWLock[6].Ptr + 4) = 0LL;
  *(_OWORD *)((char *)&SRWLock[8].Ptr + 4) = 0LL;
  AcquireSRWLockExclusive(SRWLock);
  SRWLock[1].Ptr = a2;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)SRWLock);
  ReleaseSRWLockExclusive(SRWLock);
  return SRWLock;
}
