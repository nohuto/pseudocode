/*
 * XREFs of IpGetAllTunnelPhysicalInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppCreatePhysicalInterfaceRequest
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppProcessPhysicalInterfaceRequest
 *     IppRemovePhysicalInterfaceRequest
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 a1)
{
  __int64 v1; // rax
  _OWORD *v3; // rbp
  _DWORD *v4; // r14
  __int64 v5; // rsi
  __int16 v6; // ax
  int v7; // edi
  KIRQL v8; // r12
  __int64 v9; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v11; // rbp
  char v13; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER *v14; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  v14 = 0LL;
  v3 = *(_OWORD **)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 16);
  v5 = *(_QWORD *)(v1 + 32);
  v13 = 0;
  if ( !v3 )
  {
    return (unsigned int)-1073741811;
  }
  *v3 = 0LL;
  v6 = *(_WORD *)v4;
  if ( *(_WORD *)(v5 + 28) != *(_WORD *)v4 || v6 != 2 && v6 != 23 )
  {
    return (unsigned int)-1073741811;
  }
  if ( v4[68] != (unsigned int)PsGetCurrentProcessId() )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v7 = IppCreatePhysicalInterfaceRequest(a1, v5, &v14);
    if ( v7 >= 0 )
    {
      v7 = IppProcessPhysicalInterfaceRequest(a1, v5, (__int64)v14);
      if ( *(_DWORD *)v3 != 259 )
      {
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v14);
      }
      if ( v7 || *(_DWORD *)v3 != 259 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 22600));
        PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v5 + 22488, v9, v4);
        v11 = PhysicalInterfaceRequest;
        if ( PhysicalInterfaceRequest )
        {
          IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
          KeAcquireSpinLockAtDpcLevel(v11);
          *((_DWORD *)v11 + 16) |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 22616));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 22608), (__int64)(v11 + 4), (__int64)&v13);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 22616));
          KeReleaseSpinLockFromDpcLevel(v11);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 22600), v8);
          IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 22600), v8);
          return (unsigned int)-1073741275;
        }
      }
    }
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
