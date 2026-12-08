/*
 * XREFs of IoCreateStreamFileObjectEx2
 * Callers:
 *     IoCreateStreamFileObject
 *     IoCreateStreamFileObjectEx
 *     IoCreateStreamFileObjectLite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     IopDecrementDeviceObjectRef
 *     IopGetSetSpecificExtension
 *     IopIncrementDeviceObjectRefCount
 *     IopIncrementVpbRefCount
 *     KeInitializeEvent
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

NTSTATUS IoCreateStreamFileObjectEx2(
        PIO_CREATE_STREAM_FILE_OPTIONS CreateOptions,
        PFILE_OBJECT FileObject,
        PDEVICE_OBJECT DeviceObject,
        PFILE_OBJECT *StreamFileObject,
        PHANDLE FileHandle)
{
  PHANDLE v5; // r14
  __int16 v6; // bx
  PDEVICE_OBJECT v8; // rsi
  NTSTATUS SetSpecificExtension; // r15d
  _QWORD *v11; // rax
  NTSTATUS result; // eax
  struct _KPRCB *CurrentPrcb; // r8
  _GENERAL_LOOKASIDE *P; // rcx
  _SLIST_ENTRY *v15; // rdx
  ULONG_PTR Vpb; // rcx
  PVOID v17; // rcx
  int v18; // [rsp+20h] [rbp-60h]
  _DWORD v19[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]
  __int128 v24; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+D8h] [rbp+58h] BYREF

  v5 = FileHandle;
  v6 = CreateOptions->Flags & 2;
  Object = 0LL;
  v19[1] = 0;
  v8 = DeviceObject;
  v23 = 0;
  Handle = 0LL;
  *StreamFileObject = 0LL;
  if ( v5 )
  {
    *v5 = 0LL;
  }
  if ( CreateOptions->Size == 16 )
  {
    if ( v6 && v5 )
    {
      if ( (CreateOptions->Flags & 1) != 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      if ( FileObject )
      {
        v8 = FileObject->DeviceObject;
LABEL_8:
        IopIncrementDeviceObjectRefCount((ULONG_PTR)v8, 1);
        v19[0] = 48;
        v20 = 0LL;
        v22 = 512;
        v21 = 0LL;
        v24 = 0LL;
        LOWORD(FileHandle) = 1;
        SetSpecificExtension = ObCreateObjectEx(
                                 0,
                                 (POBJECT_TYPE)IoFileObjectType,
                                 (__int64)v19,
                                 0,
                                 v18,
                                 216,
                                 216,
                                 0,
                                 &Object,
                                 &FileHandle);
        if ( SetSpecificExtension < 0 )
        {
          IopDecrementDeviceObjectRef((ULONG_PTR)v8, 0, 0);
          if ( (CreateOptions->Flags & 1) != 0 )
          {
            RtlRaiseStatus(SetSpecificExtension);
          }
          return SetSpecificExtension;
        }
        memset_0(Object, 0, 0xD8uLL);
        *(_WORD *)Object = 5;
        *((_WORD *)Object + 1) = 216;
        *((_QWORD *)Object + 1) = v8;
        *((_DWORD *)Object + 20) = 256;
        KeInitializeEvent((PRKEVENT)((char *)Object + 152), SynchronizationEvent, 0);
        *((_QWORD *)Object + 23) = 0LL;
        v11 = (char *)Object + 192;
        *((_QWORD *)Object + 25) = (char *)Object + 192;
        *v11 = v11;
        if ( v6 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          P = CurrentPrcb->PPLookasideList[4].P;
          v15 = (_SLIST_ENTRY *)*((_QWORD *)Object - 2);
          ++P->TotalFrees;
          if ( LOWORD(P->ListHead.Alignment) < P->Depth
            || (++P->FreeMisses,
                P = CurrentPrcb->PPLookasideList[4].L,
                ++P->TotalFrees,
                LOWORD(P->ListHead.Alignment) < P->Depth) )
          {
            RtlpInterlockedPushEntrySList(&P->ListHead, v15);
          }
          else
          {
            ++P->FreeMisses;
            if ( (void (__stdcall *)(PVOID))P->FreeEx == ExFreePool )
            {
              ExFreePool(v15);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v15);
            }
          }
          *((_QWORD *)Object - 2) = 0LL;
        }
        else
        {
          result = ObInsertObjectEx(Object, 0LL, 1, 1, 0, (__int64)&Object, (__int64)&Handle);
          SetSpecificExtension = result;
          if ( result < 0 )
          {
            if ( (CreateOptions->Flags & 1) != 0 )
            {
              RtlRaiseStatus(result);
            }
            return result;
          }
        }
        *((_DWORD *)Object + 20) |= 0x40000u;
        Vpb = (ULONG_PTR)v8->Vpb;
        if ( Vpb )
        {
          IopIncrementVpbRefCount(Vpb, 1);
        }
        if ( !v6 )
        {
          if ( v5 )
          {
            v17 = Object;
            *v5 = Handle;
            ObfDereferenceObject(v17);
          }
          else
          {
            ObCloseHandle(Handle, 0);
          }
        }
        if ( CreateOptions->TargetDeviceObject )
        {
          FileHandle = 0LL;
          SetSpecificExtension = IopGetSetSpecificExtension((PFILE_OBJECT)Object, 1, 0x20u, 1, &FileHandle, 0LL);
          if ( SetSpecificExtension < 0 )
          {
            if ( v5 )
            {
              ObCloseHandle(*v5, 0);
              *v5 = 0LL;
            }
            else
            {
              ObfDereferenceObject(Object);
            }
            if ( (CreateOptions->Flags & 1) != 0 )
            {
              RtlRaiseStatus(SetSpecificExtension);
            }
            return SetSpecificExtension;
          }
          *FileHandle = CreateOptions->TargetDeviceObject;
        }
        *StreamFileObject = (PFILE_OBJECT)Object;
        return SetSpecificExtension;
      }
      if ( DeviceObject )
      {
        goto LABEL_8;
      }
      if ( (CreateOptions->Flags & 1) != 0 )
      {
LABEL_26:
        RtlRaiseStatus(STATUS_INVALID_PARAMETER);
      }
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (CreateOptions->Flags & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_NOT_SUPPORTED);
  }
  return STATUS_NOT_SUPPORTED;
}
