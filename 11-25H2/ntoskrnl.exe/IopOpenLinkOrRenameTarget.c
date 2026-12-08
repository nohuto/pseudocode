/*
 * XREFs of IopOpenLinkOrRenameTarget
 * Callers:
 *     IoSetInformation
 *     NtSetInformationFile
 * Callees:
 *     __security_check_cookie
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IoConvertFileHandleToKernelHandle
 *     IoGetRelatedDeviceObject
 *     IopCreateFile
 *     IopGetBasicInformationFile
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

int __fastcall IopOpenLinkOrRenameTarget(HANDLE *a1, IRP *a2, __int64 a3, struct _FILE_OBJECT *a4)
{
  HANDLE v6; // rbx
  bool v8; // zf
  ACCESS_MASK v9; // r14d
  int result; // eax
  void *v12; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v14; // al
  char v15; // cl
  int v16; // ecx
  _QWORD *FileObjectExtension; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rax
  BOOL v21; // esi
  __int64 v22; // rdi
  int v23; // ebx
  struct _FILE_OBJECT *v24; // rdi
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rbx
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v28; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 Src; // [rsp+90h] [rbp-70h] BYREF
  _BYTE BugCheckParameter4[22]; // [rsp+92h] [rbp-6Eh] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v34[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v35; // [rsp+C4h] [rbp-3Ch]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+D0h] [rbp-30h] BYREF
  int v38[2]; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v39; // [rsp+E0h] [rbp-20h]
  _WORD *v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F4h] [rbp-Ch]
  __int128 v43; // [rsp+F8h] [rbp-8h]
  int v44[4]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v45[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v46; // [rsp+138h] [rbp+38h]

  v46 = 0LL;
  v6 = 0LL;
  Handle = 0LL;
  v28 = 0LL;
  v8 = (a4->Flags & 0x800) == 0;
  v9 = 2;
  v38[1] = 0;
  v42 = 0;
  *(_OWORD *)v44 = 0LL;
  v35 = 0;
  HandleInformation = 0LL;
  memset(v45, 0, sizeof(v45));
  memset(BugCheckParameter4, 0, sizeof(BugCheckParameter4));
  if ( v8 )
  {
    result = IopGetBasicInformationFile(a4, (struct _IRP *)v45);
    if ( result < 0 )
    {
      return result;
    }
    if ( (v46 & 0x10) != 0 )
    {
      v9 = 4;
    }
  }
  v12 = *(void **)(a3 + 8);
  if ( v12 )
  {
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      result = IoConvertFileHandleToKernelHandle(v12, 1, 0, 0, &v28);
      if ( result < 0 )
      {
        return result;
      }
      v6 = v28;
    }
    else
    {
      v6 = *(HANDLE *)(a3 + 8);
      v28 = v6;
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v34[0] = *(_WORD *)(a3 + 16);
  v34[1] = v34[0];
  v36 = a3 + 20;
  v14 = ~(unsigned __int8)(a4->Flags >> 11);
  v38[0] = 48;
  v39 = v6;
  v15 = ~CurrentStackLocation[-1].Flags;
  Src = 40;
  v32 = 1LL;
  v16 = v14 & 0x40 | ((v15 & 1) << 10) | 0x200;
  v40 = v34;
  FileObjectExtension = a4->FileObjectExtension;
  v41 = v16;
  v43 = 0LL;
  memset(BugCheckParameter4, 0, sizeof(BugCheckParameter4));
  if ( FileObjectExtension )
  {
    v18 = (_QWORD *)FileObjectExtension[2];
    if ( v18 )
    {
      *(_QWORD *)&BugCheckParameter4[14] = *v18;
    }
  }
  v19 = a4->FileObjectExtension;
  if ( v19 )
  {
    v20 = v19[1];
  }
  else
  {
    v20 = 0LL;
  }
  v31 = v20;
  v21 = (CurrentStackLocation[-1].Flags & 1) == 0;
  v22 = *(_QWORD *)&BugCheckParameter4[14] != 0LL;
  if ( !*(_QWORD *)&BugCheckParameter4[6] )
  {
    goto LABEL_14;
  }
  v23 = FsRtlpPrepareExtraCreateParametersForCreate(*(ULONG_PTR *)&BugCheckParameter4[6]);
  if ( v23 >= 0 )
  {
    v20 = v31;
LABEL_14:
    if ( v20 )
    {
      LODWORD(v22) = v22 | 4;
    }
    if ( v32 != 1 && Src >= 0x28u )
    {
      LODWORD(v22) = v22 | 0x40;
    }
    LODWORD(NumberOfBytes) = 0;
    v23 = IopCreateFile(
            &Handle,
            v9 | 0x100000,
            (__int64)v38,
            v44,
            0LL,
            0,
            7,
            1u,
            0x4000,
            0LL,
            NumberOfBytes,
            0,
            0LL,
            v21 | 0x104u,
            v22,
            (__int16 *)&Src);
    if ( v23 >= 0 )
    {
      Object = 0LL;
      v23 = ObReferenceObjectByHandle(Handle, v9, (POBJECT_TYPE)IoFileObjectType, 0, &Object, &HandleInformation);
      if ( v23 < 0 )
      {
        ObCloseHandle(Handle, 0);
      }
      else
      {
        v24 = (struct _FILE_OBJECT *)Object;
        ObfDereferenceObject(Object);
        RelatedDeviceObject = IoGetRelatedDeviceObject(a4);
        if ( IoGetRelatedDeviceObject(v24) == RelatedDeviceObject )
        {
          CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v24;
          v23 = 0;
          *a1 = Handle;
        }
        else
        {
          ObCloseHandle(Handle, 0);
          v23 = -1073741612;
        }
      }
    }
  }
  if ( v28 )
  {
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      ObCloseHandle(v28, 0);
    }
  }
  return v23;
}
