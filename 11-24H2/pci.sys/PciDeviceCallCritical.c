/*
 * XREFs of PciDeviceCallCritical
 * Callers:
 *     ExpressPortExitLinkQuiescentMode
 *     PciBridgeSaveRestoreConfigSpace
 *     PciDeviceStartWorker
 *     PciFpbPdoCommitResourceDescriptor
 *     PciPowerUpDevice
 *     PciProcessNewDevice
 *     PciReadRomImage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PciDeviceCallCritical(
        ULONG_PTR a1,
        unsigned int (__fastcall *a2)(ULONG_PTR, ULONG_PTR),
        ULONG_PTR a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]
  char v10; // [rsp+60h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1688);
  Context[0] = 0LL;
  v4 = v3 & 4;
  v9 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x25u) || v4 )
  {
    Context[1] = (ULONG_PTR)a2;
    Context[0] = 0x100000001LL;
    Context[2] = a1;
    Context[3] = a3;
    v10 = 0;
    if ( v4 )
    {
      KdAcquireDebuggerLock((__int64)&v10);
      KdPowerTransitionEx(536870916LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
    v5 = v9;
    if ( v4 )
    {
      KdPowerTransitionEx(536870913LL, 0LL);
      LOBYTE(v7) = v10;
      KdReleaseDebuggerLock(v7);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v5;
}
