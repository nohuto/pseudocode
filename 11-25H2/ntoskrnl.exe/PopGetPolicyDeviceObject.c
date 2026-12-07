/*
 * XREFs of PopGetPolicyDeviceObject
 * Callers:
 *     PopConnectToPolicyDevice
 * Callees:
 *     IoGetRelatedDeviceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ZwClose
 *     ZwCreateFile
 */

PDEVICE_OBJECT __fastcall PopGetPolicyDeviceObject(UNICODE_STRING *a1, PFILE_OBJECT *a2)
{
  PDEVICE_OBJECT v3; // rdi
  PFILE_OBJECT v4; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+67h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp+77h] BYREF

  ObjectAttributes.ObjectName = a1;
  v3 = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  IoStatusBlock = 0LL;
  FileObject = 0LL;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateFile(
         &FileHandle,
         FILE_ALL_ACCESS,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_OPEN,
         0,
         0LL,
         0) >= 0 )
  {
    if ( (int)ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)FileHandle,
                0,
                (__int64)IoFileObjectType,
                0,
                'dPoP',
                &FileObject,
                0LL,
                0LL) >= 0 )
    {
      v4 = FileObject;
      RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
      v3 = RelatedDeviceObject;
      if ( RelatedDeviceObject )
      {
        ObfReferenceObjectWithTag(RelatedDeviceObject, 'dPoP');
        *a2 = v4;
        v4 = 0LL;
      }
      if ( v4 )
      {
        ObfDereferenceObjectWithTag(v4, 'dPoP');
      }
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
    }
  }
  return v3;
}
