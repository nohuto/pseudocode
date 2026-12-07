/*
 * XREFs of ?DpiIndirectSendAsyncUserModeRequest@@YAJPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@KPEAXK2KP6AX2PEAU_IO_STATUS_BLOCK@@@Z2PEAHPEAPEAU_IRP@@@Z
 * Callers:
 *     DpiIndirectCbSendMessage
 * Callees:
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall DpiIndirectSendAsyncUserModeRequest(
        _FILE_OBJECT *Object,
        PDEVICE_OBJECT DeviceObject,
        __int64 a3,
        void *a4,
        size_t Size,
        void *a6,
        unsigned int a7,
        void (*a8)(void *, struct _IO_STATUS_BLOCK *),
        void *a9,
        int *a10)
{
  int *v10; // r15
  unsigned int v11; // ebp
  size_t v13; // rdi
  int v16; // eax
  unsigned int v17; // eax
  _QWORD *Pool2; // rbx
  unsigned int v19; // ebx
  void (*v20)(void *, struct _IO_STATUS_BLOCK *); // rax
  NTSTATUS v21; // esi
  PIRP Irp; // rax
  _IRP *v23; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  void *v25; // rax
  _IO_STACK_LOCATION *v26; // rax
  NTSTATUS v27; // eax
  void *v28; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+78h] [rbp+20h]

  Src = a4;
  v10 = a10;
  v11 = a7;
  v13 = (unsigned int)Size;
  v28 = 0LL;
  if ( a10 )
  {
    *a10 = 0;
  }
  if ( Object )
  {
    v16 = v13;
    if ( (unsigned int)v13 <= v11 )
    {
      v16 = v11;
    }
    v17 = v16 + 56;
    if ( v17 < 0x38 )
    {
      v19 = -1073741675;
      WdLogSingleEntry1(2LL, -1073741675LL);
      WdLogGlobalForLineNumber = 722;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'trpD');
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v28);
      v28 = Pool2;
      a10 = 0LL;
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&a10);
      if ( Pool2 )
      {
        v20 = a8;
        *Pool2 = Object;
        Pool2[3] = v20;
        Pool2[4] = a9;
        *((_DWORD *)Pool2 + 12) = 1;
        v21 = ObReferenceObjectByPointer(Object, 0x10000000u, (POBJECT_TYPE)IoFileObjectType, 0);
        if ( v21 >= 0 )
        {
          Irp = IoAllocateIrp(DeviceObject->StackSize, 0);
          v23 = Irp;
          if ( Irp )
          {
            CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
            v25 = a6;
            if ( !v11 )
            {
              v25 = 0LL;
            }
            CurrentStackLocation[-1].MajorFunction = 14;
            CurrentStackLocation[-1].Parameters.Read.Length = v11;
            CurrentStackLocation[-1].Parameters.Create.Options = v13;
            CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2296832;
            v23->UserBuffer = v25;
            Pool2[5] = v25;
            if ( (_DWORD)v13 || v11 )
            {
              v23->AssociatedIrp.MasterIrp = (_IRP *)(Pool2 + 7);
              if ( (_DWORD)v13 )
              {
                memmove(Pool2 + 7, Src, v13);
              }
            }
            CurrentStackLocation[-1].FileObject = Object;
            v26 = v23->Tail.Overlay.CurrentStackLocation;
            v28 = 0LL;
            v26[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiIndirectIoCompleteRoutine;
            v26[-1].Context = Pool2;
            v26[-1].Control = -32;
            v27 = IofCallDriver(DeviceObject, v23);
            if ( v10 )
            {
              *v10 = 1;
            }
            v19 = v27;
          }
          else
          {
            v19 = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 760;
            ObfDereferenceObject(Object);
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 748;
          v19 = v21;
        }
      }
      else
      {
        v19 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 735;
      }
    }
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v28);
    return v19;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)DeviceObject);
    WdLogGlobalForLineNumber = 707;
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v28);
    return 3221226166LL;
  }
}
