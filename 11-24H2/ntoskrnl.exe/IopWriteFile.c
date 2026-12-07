/*
 * XREFs of IopWriteFile
 * Callers:
 *     IopIoRingDispatchWrite
 *     NtWriteFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAllocateAndPopulateWriteIrp
 *     IopReleaseFileObjectLock
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopWriteFile(
        struct _FILE_OBJECT *BugCheckParameter2,
        void *a2,
        __int64 a3,
        __int64 a4,
        struct _DRIVER_OBJECT *DriverObject,
        __int64 a6,
        int a7,
        struct _KTHREAD **a8,
        _DWORD *a9,
        char a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  unsigned int *v15; // rbx
  struct _DRIVER_OBJECT *v16; // r13
  __int64 result; // rax
  PFAST_IO_WRITE FastIoWrite; // r12
  char v19; // si
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v21; // rax
  PRKEVENT v22; // rcx
  struct _KTHREAD *v23; // [rsp+60h] [rbp-B8h] BYREF
  __int16 v24; // [rsp+68h] [rbp-B0h]
  char v25; // [rsp+6Ah] [rbp-AEh]
  int v26; // [rsp+6Bh] [rbp-ADh]
  char v27; // [rsp+6Fh] [rbp-A9h]
  struct _FILE_OBJECT *v28; // [rsp+70h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-A0h]
  PRKEVENT Event; // [rsp+80h] [rbp-98h]
  __int64 v31; // [rsp+88h] [rbp-90h]
  __int64 v32; // [rsp+90h] [rbp-88h]
  struct _DRIVER_OBJECT *v33; // [rsp+98h] [rbp-80h]
  __int64 v34; // [rsp+A0h] [rbp-78h]
  int v35; // [rsp+A8h] [rbp-70h]
  int v36; // [rsp+ACh] [rbp-6Ch]
  __int64 v37; // [rsp+B0h] [rbp-68h]
  __int64 v38; // [rsp+B8h] [rbp-60h]
  __int64 v39; // [rsp+C0h] [rbp-58h]
  __int64 v40; // [rsp+C8h] [rbp-50h]
  int v41; // [rsp+D0h] [rbp-48h]
  int v42; // [rsp+D4h] [rbp-44h]
  __int64 v43; // [rsp+D8h] [rbp-40h]
  __int64 v44; // [rsp+E0h] [rbp-38h]
  PIRP Irp; // [rsp+130h] [rbp+18h] BYREF

  v26 = 0;
  v27 = 0;
  v36 = 0;
  v38 = 0LL;
  v42 = 0;
  v15 = 0LL;
  Irp = 0LL;
  v23 = 0LL;
  v24 = 0;
  v25 = 1;
  v28 = BugCheckParameter2;
  DeviceObject = 0LL;
  Event = 0LL;
  v31 = a3;
  v32 = a4;
  v16 = DriverObject;
  v33 = DriverObject;
  v34 = a6;
  v35 = a7;
  v37 = 0LL;
  v39 = a11;
  v40 = a12;
  v41 = a13;
  v43 = a14;
  v44 = 0LL;
  result = IopValidateAndGetWriteParameters(&v23, a2, a8, a9, a10);
  if ( (int)result >= 0 )
  {
    if ( !HIBYTE(v24) || !BugCheckParameter2->PrivateCacheMap )
    {
      goto LABEL_3;
    }
    FastIoWrite = DeviceObject->DriverObject->FastIoDispatch->FastIoWrite;
    if ( (MmVerifierData & 0x10) != 0 )
    {
      DriverObject = DeviceObject->DriverObject;
      if ( MmIsDriverVerifying(DriverObject) )
      {
        v15 = VfFastIoSnapState((__int64)DriverObject);
      }
    }
    v19 = guard_dispatch_icall_no_overrides(BugCheckParameter2);
    if ( v15 )
    {
      VfFastIoCheckState(v15, (ULONG_PTR)FastIoWrite);
    }
    if ( v19 )
    {
      CurrentThread = KeGetCurrentThread();
      ++CurrentThread->WriteOperationCount;
      __incgsdword(0x2EE0u);
      v21 = KeGetCurrentThread();
      v21->WriteTransferCount = v21->WriteTransferCount;
      __addgsqword(0x2EF0u, 0LL);
      *(_OWORD *)&v16->Type = 0LL;
      v22 = Event;
      if ( Event )
      {
        if ( (BugCheckParameter2->Flags & 0x8000000) == 0 )
        {
          KeSetEvent(Event, 0, 0);
          v22 = Event;
        }
        ObfDereferenceObject(v22);
      }
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2);
      ObfDereferenceObject(BugCheckParameter2);
      return 0LL;
    }
    else
    {
LABEL_3:
      result = IopAllocateAndPopulateWriteIrp((__int64)&v23, &Irp);
      if ( (int)result >= 0 )
      {
        return IopSynchronousServiceTail(DeviceObject, Irp, BugCheckParameter2, v25, v24, SHIBYTE(v24), 1u);
      }
    }
  }
  return result;
}
