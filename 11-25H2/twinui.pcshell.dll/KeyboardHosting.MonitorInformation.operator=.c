/*
 * XREFs of ??4MonitorInformation@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     <none>
 */

PSRWLOCK __fastcall KeyboardHosting::MonitorInformation::operator=(PSRWLOCK SRWLock, PSRWLOCK a2)
{
  if ( SRWLock != a2 )
  {
    AcquireSRWLockShared(a2);
    AcquireSRWLockExclusive(SRWLock);
    SRWLock[1].Ptr = a2[1].Ptr;
    LODWORD(SRWLock[2].Ptr) = a2[2].Ptr;
    *(_OWORD *)((char *)&SRWLock[2].Ptr + 4) = *(_OWORD *)((char *)&a2[2].Ptr + 4);
    *(_OWORD *)((char *)&SRWLock[4].Ptr + 4) = *(_OWORD *)((char *)&a2[4].Ptr + 4);
    *(_OWORD *)((char *)&SRWLock[6].Ptr + 4) = *(_OWORD *)((char *)&a2[6].Ptr + 4);
    *(_OWORD *)((char *)&SRWLock[8].Ptr + 4) = *(_OWORD *)((char *)&a2[8].Ptr + 4);
    ReleaseSRWLockExclusive(SRWLock);
    ReleaseSRWLockShared(a2);
  }
  return SRWLock;
}
