/*
 * XREFs of AcpiDeviceResetCompleteResetWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDeviceResetDereference
 *     AcpiResetDeviceAlreadyProcessed
 */

void __fastcall AcpiDeviceResetCompleteResetWorker(volatile signed __int32 *P)
{
  volatile signed __int32 *v1; // rdi
  KIRQL v2; // r9
  __int64 v3; // rbp
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  _QWORD *v6; // r15
  char v7; // bl
  KIRQL v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  PIRP Irp; // rax
  _IRP *v12; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _QWORD *v14; // rsi
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rbp
  __int64 v18; // rcx
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF
  __int128 v20; // [rsp+30h] [rbp-48h]
  void (__fastcall *v21)(_QWORD); // [rsp+40h] [rbp-38h]

  v19 = 0LL;
  v1 = P;
  v20 = 0LL;
  v21 = 0LL;
  _InterlockedIncrement(P);
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v3 = *((_QWORD *)v1 + 9);
  if ( !*((_BYTE *)v1 + 18) )
  {
    v4 = *(_QWORD **)(v3 + 48);
    if ( v4 != (_QWORD *)(v3 + 48) )
    {
      do
      {
        v5 = (__int64)(v4 - 5);
        v6 = v4;
        v4 = (_QWORD *)*v4;
        v7 = AcpiResetDeviceAlreadyProcessed(v3, v5);
        KeReleaseSpinLock(&AcpiPowerLock, v8);
        if ( !v7 )
        {
          v9 = *(v6 - 1);
          if ( v9 )
          {
            v10 = *(_QWORD *)(v9 + 768);
            if ( v10 )
            {
              Irp = IoAllocateIrp(*(_BYTE *)(v10 + 76), 0);
              v12 = Irp;
              if ( Irp )
              {
                CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
                Irp->IoStatus.Status = -1073741637;
                Irp->IoStatus.Information = 0LL;
                CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)&v19;
                CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD;
                *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2075;
                CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
                CurrentStackLocation[-1].Parameters.Create.Options = 65576;
                if ( IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(*(v6 - 1) + 768LL), Irp) >= 0 )
                {
                  v21(*((_QWORD *)&v19 + 1));
                  (*((void (__fastcall **)(_QWORD))&v20 + 1))(*((_QWORD *)&v19 + 1));
                }
                IoFreeIrp(v12);
              }
            }
          }
        }
        v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      }
      while ( v4 != (_QWORD *)(v3 + 48) );
      v1 = P;
    }
  }
  v14 = (_QWORD *)(v3 + 48);
  v15 = *(_QWORD **)(v3 + 48);
  while ( v15 != v14 )
  {
    v16 = *(v15 - 1);
    v15 = (_QWORD *)*v15;
    v17 = *(_QWORD **)(v16 + 952);
    *(_QWORD *)(v16 + 952) = 0LL;
    KeReleaseSpinLock(&AcpiPowerLock, v2);
    if ( v17 )
    {
      AcpiDeviceResetDereference(v17);
    }
    v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  }
  KeReleaseSpinLock(&AcpiPowerLock, v2);
  v18 = *((_QWORD *)v1 + 3);
  if ( v18 )
  {
    *(_DWORD *)(v18 + 48) = *((_DWORD *)v1 + 8);
    IofCompleteRequest(*((PIRP *)v1 + 3), 0);
  }
  *((_QWORD *)v1 + 3) = 0LL;
  _InterlockedAnd(v1 + 22, 0);
  AcpiDeviceResetDereference(v1);
}
