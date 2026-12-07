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
  __int64 v17; // r14
  unsigned int v18; // r15d
  __int64 result; // rax
  __int64 v20; // r9
  PDEVICE_OBJECT v21; // rsi
  PFAST_IO_DISPATCH FastIoDispatch; // rcx
  ULONG_PTR FastIoWrite; // r12
  char v24; // si
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v26; // rax
  unsigned __int64 v27; // rcx
  PRKEVENT v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-F8h]
  __int128 v30; // [rsp+50h] [rbp-C8h] BYREF
  struct _KTHREAD *v31; // [rsp+60h] [rbp-B8h] BYREF
  __int16 v32; // [rsp+68h] [rbp-B0h]
  char v33; // [rsp+6Ah] [rbp-AEh]
  int v34; // [rsp+6Bh] [rbp-ADh]
  char v35; // [rsp+6Fh] [rbp-A9h]
  struct _FILE_OBJECT *v36; // [rsp+70h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-A0h]
  PRKEVENT Event; // [rsp+80h] [rbp-98h]
  __int64 v39; // [rsp+88h] [rbp-90h]
  __int64 v40; // [rsp+90h] [rbp-88h]
  struct _DRIVER_OBJECT *v41; // [rsp+98h] [rbp-80h]
  __int64 v42; // [rsp+A0h] [rbp-78h]
  int v43; // [rsp+A8h] [rbp-70h]
  int v44; // [rsp+ACh] [rbp-6Ch]
  __int64 v45; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-60h]
  __int64 v47; // [rsp+C0h] [rbp-58h]
  __int64 v48; // [rsp+C8h] [rbp-50h]
  int v49; // [rsp+D0h] [rbp-48h]
  int v50; // [rsp+D4h] [rbp-44h]
  __int64 v51; // [rsp+D8h] [rbp-40h]
  __int64 v52; // [rsp+E0h] [rbp-38h]
  PIRP Irp; // [rsp+130h] [rbp+18h] BYREF

  v34 = 0;
  v35 = 0;
  v44 = 0;
  v46 = 0LL;
  v50 = 0;
  v15 = 0LL;
  Irp = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = 1;
  v36 = BugCheckParameter2;
  DeviceObject = 0LL;
  Event = 0LL;
  v39 = a3;
  v40 = a4;
  v16 = DriverObject;
  v41 = DriverObject;
  v17 = a6;
  v42 = a6;
  v18 = a7;
  v43 = a7;
  v45 = 0LL;
  v47 = a11;
  v48 = a12;
  v49 = a13;
  v51 = a14;
  v52 = 0LL;
  result = IopValidateAndGetWriteParameters(&v31, a2, a8, a9, a10);
  if ( (int)result >= 0 )
  {
    if ( !HIBYTE(v32) || !BugCheckParameter2->PrivateCacheMap )
    {
      goto LABEL_3;
    }
    v21 = DeviceObject;
    FastIoDispatch = DeviceObject->DriverObject->FastIoDispatch;
    v30 = 0LL;
    FastIoWrite = (ULONG_PTR)FastIoDispatch->FastIoWrite;
    if ( (MmVerifierData & 0x10) != 0 )
    {
      DriverObject = DeviceObject->DriverObject;
      if ( MmIsDriverVerifying(DriverObject) )
      {
        v15 = VfFastIoSnapState((__int64)DriverObject);
        v21 = DeviceObject;
      }
    }
    LODWORD(v29) = v46;
    LOBYTE(v20) = 1;
    v24 = guard_dispatch_icall_no_overrides((__int64)BugCheckParameter2, &v45, v18, v20, v29, v17, &v30, v21);
    if ( v15 )
    {
      VfFastIoCheckState(v15, FastIoWrite);
    }
    if ( v24 && !(_DWORD)v30 )
    {
      CurrentThread = KeGetCurrentThread();
      ++CurrentThread->WriteOperationCount;
      __incgsdword(0x2EE0u);
      v26 = KeGetCurrentThread();
      v27 = DWORD2(v30);
      v26->WriteTransferCount += DWORD2(v30);
      __addgsqword(0x2EF0u, v27);
      *(_OWORD *)&v16->Type = v30;
      v28 = Event;
      if ( Event )
      {
        if ( (BugCheckParameter2->Flags & 0x8000000) == 0 )
        {
          KeSetEvent(Event, 0, 0);
          v28 = Event;
        }
        ObfDereferenceObject(v28);
      }
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2);
      ObfDereferenceObject(BugCheckParameter2);
      return (unsigned int)v30;
    }
    else
    {
LABEL_3:
      result = IopAllocateAndPopulateWriteIrp((__int64)&v31, &Irp);
      if ( (int)result >= 0 )
      {
        return IopSynchronousServiceTail(DeviceObject, Irp, BugCheckParameter2, v33, v32, SHIBYTE(v32), 1u);
      }
    }
  }
  return result;
}
