/*
 * XREFs of IpSetAllTunnelPhysicalInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppRemovePhysicalInterfaceRequest
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  unsigned int v1; // edi
  bool v2; // zf
  _DWORD *v4; // rsi
  __int64 v5; // r14
  KIRQL v7; // r15
  __int64 v8; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v10; // rsi
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v4 = *(_DWORD **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v11 = 0;
  if ( v2 )
  {
    return 3221225474LL;
  }
  if ( (*(_WORD *)v4 == 2 || *(_WORD *)v4 == 23) && v4[68] == (unsigned int)PsGetCurrentProcessId() )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
    {
      return 3221225485LL;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 22600));
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v5 + 22488, v8, v4);
    v10 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel(v10);
      *((_DWORD *)v10 + 16) |= 4u;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 22616));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 22608), (__int64)(v10 + 4), (__int64)&v11);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 22616));
      KeReleaseSpinLockFromDpcLevel(v10);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 22600), v7);
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v10);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 22600), v7);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
