/*
 * XREFs of IoConnectInterruptEx
 * Callers:
 *     DifIoConnectInterruptExWrapper
 *     HalpInterruptConnect
 * Callees:
 *     ExFreePoolWithTag
 *     IopConnectInterrupt
 *     IopConnectInterruptFullySpecified
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 *     IopGetInterruptConnectionData
 *     KeBugCheckEx
 *     memset_0
 */

NTSTATUS __stdcall IoConnectInterruptEx(PIO_CONNECT_INTERRUPT_PARAMETERS Parameters)
{
  ULONG Version; // ecx
  NTSTATUS result; // eax
  NTSTATUS v4; // eax
  NTSTATUS v5; // esi
  KIRQL SynchronizeIrql; // al
  KIRQL Irql; // dl
  char v8; // di
  USHORT Group; // si
  PVOID v10; // rdi
  unsigned int i; // edx
  __int64 v12; // rcx
  KIRQL v13; // al
  __int128 v14; // xmm0
  __m128i v15; // xmm2
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  PVOID ServiceContext; // r9
  __int64 (__fastcall *ServiceRoutine)(struct _KINTERRUPT *, void *); // r8
  PDEVICE_OBJECT PhysicalDeviceObject; // rdx
  PKINTERRUPT *InterruptObject; // rcx
  PKSPIN_LOCK SpinLock; // [rsp+20h] [rbp-69h]
  ULONG Vector; // [rsp+28h] [rbp-61h]
  KIRQL v25; // [rsp+30h] [rbp-59h]
  KIRQL v26; // [rsp+38h] [rbp-51h]
  KINTERRUPT_MODE InterruptMode; // [rsp+40h] [rbp-49h]
  __int64 v28; // [rsp+48h] [rbp-41h]
  BOOLEAN ShareVector; // [rsp+48h] [rbp-41h]
  __int128 ProcessorEnableMask; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v32[4]; // [rsp+74h] [rbp-15h] BYREF
  __m128i v33; // [rsp+78h] [rbp-11h]
  __int128 v34; // [rsp+88h] [rbp-1h]
  __int128 v35; // [rsp+98h] [rbp+Fh]
  __int128 v36; // [rsp+A8h] [rbp+1Fh]
  __int128 v37; // [rsp+B8h] [rbp+2Fh]
  __int64 v38; // [rsp+C8h] [rbp+3Fh]
  PVOID P; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v40; // [rsp+100h] [rbp+77h] BYREF

  P = 0LL;
  v40 = 0LL;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  Version = Parameters->Version;
  if ( Version == 1 )
  {
LABEL_6:
    if ( !Parameters->FullySpecified.PhysicalDeviceObject )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( !Parameters->FullySpecified.ServiceRoutine )
    {
      return STATUS_INVALID_PARAMETER;
    }
    SynchronizeIrql = Parameters->FullySpecified.SynchronizeIrql;
    Irql = Parameters->FullySpecified.Irql;
    if ( SynchronizeIrql < Irql )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( SynchronizeIrql || Irql )
    {
      v8 = 0;
    }
    else
    {
      v8 = 1;
      if ( Parameters->FullySpecified.SpinLock )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    if ( Version == 4 )
    {
      Group = Parameters->FullySpecified.Group;
    }
    else
    {
      Group = 0;
    }
    if ( IopGetInterruptConnectionData(Parameters->FullySpecified.PhysicalDeviceObject, &P) >= 0 )
    {
      memset_0(v32, 0, 0x5CuLL);
      v10 = P;
      v31 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= *(_DWORD *)P )
        {
          ExFreePoolWithTag(P, 0);
          return STATUS_NOT_SUPPORTED;
        }
        v12 = 88LL * i;
        if ( *(_DWORD *)((char *)P + v12 + 12) == Parameters->FullySpecified.Vector )
        {
          v13 = Parameters->FullySpecified.Irql;
          if ( (*((_BYTE *)P + v12 + 16) == v13 || !v13)
            && *(_DWORD *)((char *)P + v12 + 24) == Parameters->FullySpecified.InterruptMode
            && *(_WORD *)((char *)P + v12 + 40) == Group
            && *(_QWORD *)((char *)P + v12 + 32) == Parameters->FullySpecified.ProcessorEnableMask )
          {
            break;
          }
        }
      }
      v14 = *(_OWORD *)((char *)P + v12 + 24);
      v31 = 1;
      v15 = *(__m128i *)((char *)P + v12 + 8);
      v16 = *(_OWORD *)((char *)P + v12 + 40);
      v34 = v14;
      v17 = *(_OWORD *)((char *)P + v12 + 56);
      v35 = v16;
      v18 = *(_OWORD *)((char *)P + v12 + 72);
      v36 = v17;
      v38 = *(_QWORD *)((char *)P + v12 + 88);
      v33 = v15;
      v37 = v18;
      if ( !_mm_cvtsi128_si32(v15) && (BYTE12(v36) & 1) != 0 )
      {
        Parameters->FullySpecified.ShareVector = 1;
      }
      v5 = IopConnectInterrupt(
             &v40,
             (ULONG_PTR)Parameters->FullySpecified.PhysicalDeviceObject,
             (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->FullySpecified.ServiceRoutine,
             0LL,
             (__int64)Parameters->FullySpecified.ServiceContext,
             0,
             (__int64)Parameters->FullySpecified.SpinLock,
             Parameters->FullySpecified.SynchronizeIrql,
             Parameters->FullySpecified.ShareVector,
             v28,
             (__int64)&v31);
      if ( v5 >= 0 )
      {
        *Parameters->FullySpecified.InterruptObject = (PKINTERRUPT)(v40 + 112);
      }
      ExFreePoolWithTag(v10, 0);
      return v5;
    }
    if ( !v8 )
    {
      ServiceContext = Parameters->FullySpecified.ServiceContext;
      ServiceRoutine = (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->FullySpecified.ServiceRoutine;
      PhysicalDeviceObject = Parameters->FullySpecified.PhysicalDeviceObject;
      InterruptObject = Parameters->FullySpecified.InterruptObject;
      ProcessorEnableMask = Parameters->FullySpecified.ProcessorEnableMask;
      ShareVector = Parameters->FullySpecified.ShareVector;
      InterruptMode = Parameters->FullySpecified.InterruptMode;
      v26 = Parameters->FullySpecified.SynchronizeIrql;
      v25 = Parameters->FullySpecified.Irql;
      Vector = Parameters->FullySpecified.Vector;
      SpinLock = Parameters->FullySpecified.SpinLock;
      WORD4(ProcessorEnableMask) = Group;
      return IopConnectInterruptFullySpecified(
               InterruptObject,
               (ULONG_PTR)PhysicalDeviceObject,
               ServiceRoutine,
               (__int64)ServiceContext,
               (__int64)SpinLock,
               Vector,
               v25,
               v26,
               InterruptMode,
               ShareVector,
               &ProcessorEnableMask);
    }
    return STATUS_NOT_SUPPORTED;
  }
  if ( Version == 2 )
  {
    return IopConnectLineBasedInterrupt(
             Parameters->FullySpecified.PhysicalDeviceObject,
             Parameters->FullySpecified.InterruptObject,
             (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->FullySpecified.ServiceRoutine,
             (__int64)Parameters->FullySpecified.ServiceContext,
             (__int64)Parameters->FullySpecified.SpinLock,
             Parameters->FullySpecified.SynchronizeIrql);
  }
  if ( Version != 3 )
  {
    if ( Version == 4 )
    {
      goto LABEL_6;
    }
    if ( Version != 5 )
    {
      Parameters->Version = 3;
      return STATUS_NOT_SUPPORTED;
    }
  }
  result = IopConnectMessageBasedInterrupt(
             Version,
             Parameters->FullySpecified.PhysicalDeviceObject,
             Parameters->FullySpecified.InterruptObject,
             (__int64)Parameters->FullySpecified.ServiceRoutine,
             (__int64)Parameters->FullySpecified.ServiceContext,
             (__int64)Parameters->FullySpecified.SpinLock,
             Parameters->FullySpecified.SynchronizeIrql);
  if ( result < 0 )
  {
    if ( Parameters->MessageBased.FallBackServiceRoutine )
    {
      v4 = IopConnectLineBasedInterrupt(
             Parameters->FullySpecified.PhysicalDeviceObject,
             Parameters->FullySpecified.InterruptObject,
             (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->MessageBased.FallBackServiceRoutine,
             (__int64)Parameters->FullySpecified.ServiceContext,
             (__int64)Parameters->FullySpecified.SpinLock,
             Parameters->FullySpecified.SynchronizeIrql);
      Parameters->Version = 2;
      return v4;
    }
    return STATUS_NOT_SUPPORTED;
  }
  return result;
}
