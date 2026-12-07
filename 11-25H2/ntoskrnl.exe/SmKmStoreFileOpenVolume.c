/*
 * XREFs of SmKmStoreFileOpenVolume
 * Callers:
 *     SmcCacheStart
 *     SmKmEtwAppendProductName
 *     SmKmStoreFileCreate
 * Callees:
 *     __security_check_cookie
 *     IoGetRelatedDeviceObject
 *     IoSetThreadHardErrorMode
 *     memset_0
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall SmKmStoreFileOpenVolume(__int64 a1, _QWORD *a2, PDEVICE_OBJECT *a3)
{
  BOOLEAN v6; // si
  int v7; // edi
  NTSTATUS v8; // eax
  PVOID v9; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  ULONG v12; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v17[528]; // [rsp+C0h] [rbp-40h] BYREF

  v12 = 0;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset_0(v17, 0, 0x208uLL);
  FileHandle = 0LL;
  v6 = IoSetThreadHardErrorMode(0);
  v7 = ObQueryNameStringMode(*(struct _FILE_OBJECT **)(a1 + 8), (__int64)v17, 0x208u, &v12, 0);
  if ( v7 >= 0 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v17;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwCreateFile(
           &FileHandle,
           0x100080u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT,
           0LL,
           0);
    if ( v7 >= 0 )
    {
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(FileHandle, 3u, 0LL, 0, &Object, 0LL);
      v9 = Object;
      v7 = v8;
      if ( v8 < 0 )
      {
        if ( Object )
        {
          ObfDereferenceObject(Object);
        }
      }
      else
      {
        RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)Object);
        *a2 = v9;
        *a3 = RelatedDeviceObject;
      }
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  IoSetThreadHardErrorMode(v6);
  return (unsigned int)v7;
}
