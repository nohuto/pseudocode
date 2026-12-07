/*
 * XREFs of VhdiMountVhdFile
 * Callers:
 *     VhdiAutoAttachOneVhd
 *     VhdInitialize
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceInterfaces
 *     IoGetDeviceObjectPointer
 *     IoGetRelatedDeviceObject
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     wcscat_s
 *     wcsncat_s
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall VhdiMountVhdFile(void *a1, unsigned int a2, int a3, char a4, _QWORD *a5)
{
  size_t v5; // r13
  PZZWSTR v6; // r15
  PZZWSTR v7; // rsi
  void *v8; // rdi
  _DWORD *OutputBuffer; // r14
  NTSTATUS DeviceObjectPointer; // ebx
  NTSTATUS DeviceInterfaces; // eax
  int v12; // ebx
  ULONG v13; // r12d
  char *Pool2; // rax
  void *v15; // rdx
  unsigned int v16; // r13d
  ULONG OutputBufferLength; // ebx
  IRP *v18; // rax
  char *v19; // rbx
  unsigned int v20; // r13d
  __int64 v21; // rax
  const wchar_t *v22; // r12
  __int128 v23; // xmm0
  NTSTATUS v24; // eax
  struct _DEVICE_OBJECT *RelatedDeviceObject; // r12
  PIRP v26; // rax
  __int64 v27; // rax
  PIRP v28; // rax
  PZZWSTR SymbolicLinkList; // [rsp+68h] [rbp-98h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+A0h] [rbp-60h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING v41; // [rsp+100h] [rbp+0h] BYREF
  __int128 v42; // [rsp+110h] [rbp+10h] BYREF
  __int128 v43; // [rsp+120h] [rbp+20h]
  _BYTE v44[32]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v45; // [rsp+150h] [rbp+50h]
  __int128 v46; // [rsp+160h] [rbp+60h]
  __int128 v47; // [rsp+170h] [rbp+70h]
  int v48; // [rsp+180h] [rbp+80h]
  _OWORD InputBuffer[3]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v50; // [rsp+1C0h] [rbp+C0h]
  _DWORD EaBuffer[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v52; // [rsp+1D8h] [rbp+D8h]
  GUID v53; // [rsp+1E0h] [rbp+E0h]
  __int128 v54; // [rsp+1F0h] [rbp+F0h]
  __int128 v55; // [rsp+200h] [rbp+100h]
  __int128 v56; // [rsp+210h] [rbp+110h]
  __int128 v57; // [rsp+220h] [rbp+120h]
  int v58; // [rsp+230h] [rbp+130h]
  int v59; // [rsp+234h] [rbp+134h]

  Src = a1;
  v33 = a3;
  v5 = a2;
  FileHandle = 0LL;
  DeviceObject = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  OutputBuffer = 0LL;
  v50 = 0LL;
  SymbolicLinkList = 0LL;
  FileObject = 0LL;
  DestinationString = 0LL;
  memset(&Event, 0, sizeof(Event));
  v41 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(InputBuffer, 0, sizeof(InputBuffer));
  if ( !a1 || !a2 )
  {
    DeviceObjectPointer = STATUS_INVALID_PARAMETER;
    goto LABEL_40;
  }
  memset_0(v44, 0, 0x54uLL);
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE, 0LL, 0, &SymbolicLinkList);
  v7 = SymbolicLinkList;
  DeviceObjectPointer = DeviceInterfaces;
  if ( DeviceInterfaces >= 0 )
  {
    if ( !*SymbolicLinkList )
    {
      DeviceObjectPointer = STATUS_NOT_FOUND;
      goto LABEL_40;
    }
    RtlInitUnicodeString(&DestinationString, SymbolicLinkList);
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x10000000u, &FileObject, &DeviceObject);
    if ( DeviceObjectPointer >= 0 )
    {
      v12 = v5 + 2;
      v13 = v5 + 34;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v5 + 34), 'BdhV');
      v8 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_9;
      }
      v15 = Src;
      *(_QWORD *)Pool2 = 1LL;
      *(GUID *)(Pool2 + 8) = CPER_EMPTY_GUID;
      *((_DWORD *)Pool2 + 6) = 32;
      *((_DWORD *)Pool2 + 7) = v12;
      SymbolicLinkList = (PZZWSTR)v5;
      memmove(Pool2 + 32, v15, v5);
      v16 = v5 + 516;
      OutputBufferLength = v12 + 542;
      OutputBuffer = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'BdhV');
      if ( !OutputBuffer )
      {
LABEL_9:
        DeviceObjectPointer = STATUS_NO_MEMORY;
        goto LABEL_40;
      }
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v18 = IoBuildDeviceIoControlRequest(
              0x2D592Cu,
              DeviceObject,
              v8,
              v13,
              OutputBuffer,
              OutputBufferLength,
              0,
              &Event,
              &IoStatusBlock);
      if ( !v18 )
      {
        goto LABEL_12;
      }
      DeviceObjectPointer = IofCallDriver(DeviceObject, v18);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( DeviceObjectPointer >= 0 )
      {
        v19 = (char *)OutputBuffer + (unsigned int)OutputBuffer[5];
        if ( *(_WORD *)v19 == 92 && *((_WORD *)v19 + 1) == 92 && *((_WORD *)v19 + 2) == 46 && *((_WORD *)v19 + 3) == 92 )
        {
          *(_DWORD *)(v19 + 2) = 4128831;
        }
        v20 = v16 >> 1;
        v21 = -1LL;
        do
        {
          ++v21;
        }
        while ( *(_WORD *)&v19[2 * v21] );
        v22 = (const wchar_t *)Src;
        if ( *(_WORD *)&v19[2 * v21 - 2] != 92 && *(_WORD *)Src != 92 )
        {
          wcscat_s((wchar_t *)v19, v20, L"\\");
        }
        wcsncat_s((wchar_t *)v19, v20, v22, (unsigned __int64)SymbolicLinkList >> 1);
        RtlInitUnicodeString(&v41, (PCWSTR)v19);
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = &v41;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        v59 = 0;
        EaBuffer[0] = 0;
        EaBuffer[1] = 5506944;
        v52 = 0x4B534454524956LL;
        v23 = *(_OWORD *)OutputBuffer;
        DWORD1(v45) = 84;
        LODWORD(v45) = OutputBuffer[4];
        DWORD2(v45) = a4 != 0 ? 4 : 0;
        v54 = v23;
        DWORD1(v46) = 2;
        v58 = v48;
        v55 = v45;
        v53 = GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE;
        v56 = v46;
        v57 = v47;
        DeviceObjectPointer = ZwCreateFile(
                                &FileHandle,
                                GENERIC_READ,
                                &ObjectAttributes,
                                &IoStatusBlock,
                                0LL,
                                0x80u,
                                FILE_SHARE_READ,
                                FILE_CREATE,
                                0,
                                EaBuffer,
                                0x67u);
        if ( DeviceObjectPointer >= 0 )
        {
          SymbolicLinkList = 0LL;
          v24 = ObReferenceObjectByHandle(FileHandle, 0xC0100000, 0LL, 0, (PVOID *)&SymbolicLinkList, 0LL);
          v6 = SymbolicLinkList;
          DeviceObjectPointer = v24;
          if ( v24 >= 0 )
          {
            RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)SymbolicLinkList);
            if ( !a5 )
            {
              goto LABEL_37;
            }
            v42 = 0LL;
            v43 = 0LL;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            LODWORD(DeviceObject) = 14;
            v26 = IoBuildDeviceIoControlRequest(
                    0x2D1940u,
                    RelatedDeviceObject,
                    &DeviceObject,
                    4u,
                    &v42,
                    0x20u,
                    0,
                    &Event,
                    &IoStatusBlock);
            if ( !v26 )
            {
              goto LABEL_12;
            }
            v26->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)v6;
            DeviceObjectPointer = IofCallDriver(RelatedDeviceObject, v26);
            if ( DeviceObjectPointer == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              DeviceObjectPointer = IoStatusBlock.Status;
            }
            if ( DeviceObjectPointer >= 0 )
            {
              v27 = *a5 - *((_QWORD *)&v42 + 1);
              if ( *a5 == *((_QWORD *)&v42 + 1) )
              {
                v27 = a5[1] - v43;
              }
              if ( v27 )
              {
                DeviceObjectPointer = STATUS_VHD_UNEXPECTED_ID;
                goto LABEL_40;
              }
LABEL_37:
              LODWORD(InputBuffer[0]) = 1;
              DWORD1(InputBuffer[0]) = v33 | 4;
              KeInitializeEvent(&Event, SynchronizationEvent, 0);
              v28 = IoBuildDeviceIoControlRequest(
                      0x2D191Cu,
                      RelatedDeviceObject,
                      InputBuffer,
                      0x38u,
                      0LL,
                      0,
                      0,
                      &Event,
                      &IoStatusBlock);
              if ( v28 )
              {
                v28->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)v6;
                DeviceObjectPointer = IofCallDriver(RelatedDeviceObject, v28);
                if ( DeviceObjectPointer == STATUS_PENDING )
                {
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                  DeviceObjectPointer = IoStatusBlock.Status;
                }
                goto LABEL_40;
              }
LABEL_12:
              DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
        }
      }
    }
  }
LABEL_40:
  if ( a4 )
  {
    if ( DeviceObjectPointer < 0 )
    {
      KeBugCheckEx(0x12Fu, 5uLL, DeviceObjectPointer, 0LL, 0LL);
    }
  }
  else
  {
    ZwClose(FileHandle);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'BdhV');
  }
  if ( OutputBuffer )
  {
    ExFreePoolWithTag(OutputBuffer, 'BdhV');
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  if ( FileObject )
  {
    ObfDereferenceObject(FileObject);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)DeviceObjectPointer;
}
