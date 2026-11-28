/*
 * XREFs of PciDeviceCallCritical @ 0x14000EC48
 * Callers:
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x140020FF0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciBridgeSaveRestoreConfigSpace @ 0x140023680 (PciBridgeSaveRestoreConfigSpace.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x14005C420 (ExpressPortExitLinkQuiescentMode.c)
 *     PciReadRomImage @ 0x140085418 (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciDeviceCallCritical(__int64 a1, unsigned int (__fastcall *a2)(_QWORD, _QWORD), __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rcx
  ULONG_PTR Context; // [rsp+20h] [rbp-30h] BYREF
  unsigned int (__fastcall *v9)(_QWORD, _QWORD); // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  char v13; // [rsp+60h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1688);
  Context = 0LL;
  v4 = v3 & 4;
  v12 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x25u) || v4 )
  {
    v9 = a2;
    Context = 0x100000001LL;
    v10 = a1;
    v11 = a3;
    v13 = 0;
    if ( v4 )
    {
      KdAcquireDebuggerLock(&v13, a2, a3, a2, Context, v9, v10, v11);
      KdPowerTransitionEx(536870916LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)&Context);
    v5 = v12;
    if ( v4 )
    {
      KdPowerTransitionEx(536870913LL, 0LL);
      LOBYTE(v7) = v13;
      KdReleaseDebuggerLock(v7);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v5;
}
