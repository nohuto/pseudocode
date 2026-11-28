/*
 * XREFs of IpSetAllTunnelPhysicalInterface @ 0x1401851D0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindPhysicalInterfaceRequest @ 0x1400DC0E8 (IppFindPhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1400DCEF8 (IppRemovePhysicalInterfaceRequest.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1400DCF30 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  unsigned int v1; // edi
  bool v2; // zf
  _DWORD *v4; // rsi
  KSPIN_LOCK *v5; // r14
  KIRQL v7; // r15
  __int64 v8; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v10; // rsi
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v4 = *(_DWORD **)(a1 + 16);
  v5 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  v11 = 0;
  if ( v2 )
    return 3221225474LL;
  if ( (*(_WORD *)v4 == 2 || *(_WORD *)v4 == 23) && v4[68] == (unsigned int)PsGetCurrentProcessId() )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
      return 3221225485LL;
    v7 = KeAcquireSpinLockRaiseToDpc(v5 + 2825);
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest((__int64)(v5 + 2811), v8, v4);
    v10 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel(v10);
      *((_DWORD *)v10 + 16) |= 4u;
      KeAcquireSpinLockAtDpcLevel(v5 + 2827);
      RtlCleanupTimerWheelEntry(v5[2826], v10 + 4, &v11);
      KeReleaseSpinLockFromDpcLevel(v5 + 2827);
      KeReleaseSpinLockFromDpcLevel(v10);
      KeReleaseSpinLock(v5 + 2825, v7);
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v10);
    }
    else
    {
      KeReleaseSpinLock(v5 + 2825, v7);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
