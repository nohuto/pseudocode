/*
 * XREFs of PciPreScanProbeDeviceBarsCritical @ 0x140020A5C
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x14007F0EC (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPreScanProbeDeviceBarsCritical(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v5; // zf
  unsigned int v6; // edi
  __int64 v7; // rcx
  ULONG_PTR Context; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall *v10)(); // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  char v14; // [rsp+60h] [rbp+10h] BYREF

  Context = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v5 = *(_BYTE *)(a1 + 41) == 0;
  Context = 0x100000001LL;
  v10 = PciPreScanProbeDeviceBarsWorker;
  v12 = a1;
  v14 = 0;
  if ( !v5 )
  {
    KdAcquireDebuggerLock(&v14, a2, a3, a4, Context, v10, v11, v12);
    KdPowerTransitionEx(536870916LL, 0LL);
  }
  KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)&Context);
  v6 = v13;
  if ( *(_BYTE *)(a1 + 41) )
  {
    KdPowerTransitionEx(536870913LL, 0LL);
    LOBYTE(v7) = v14;
    KdReleaseDebuggerLock(v7);
  }
  return v6;
}
