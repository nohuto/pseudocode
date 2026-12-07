/*
 * XREFs of ?SendSynchronousIoControl@RimBackedDeviceBase@@QEBAJKPEAXK0KPEAK@Z
 * Callers:
 *     ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 *     ?Initialize@InkDevice@@UEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     __security_check_cookie
 *     SendSynchronousIoControl
 */

__int64 __fastcall RimBackedDeviceBase::SendSynchronousIoControl(
        RimBackedDeviceBase *this,
        ULONG a2,
        void *a3,
        ULONG a4,
        PVOID a5,
        ULONG a6,
        unsigned int *a7)
{
  __int64 v11; // rax
  int v12; // edi
  NTSTATUS v13; // eax
  _FILE_OBJECT *v14; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  HANDLE FileHandle; // [rsp+40h] [rbp-71h] BYREF
  PVOID Object; // [rsp+48h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-29h] BYREF
  _DWORD v21[4]; // [rsp+98h] [rbp-19h] BYREF

  v18 = (__int64)a7;
  if ( *((_BYTE *)this + 12) )
  {
    return SendSynchronousIoControl(
             a2,
             *(_FILE_OBJECT **)(*((_QWORD *)this + 2) + 288LL),
             *((_DEVICE_OBJECT **)this + 3),
             a3,
             a4,
             a5,
             a6,
             a7);
  }
  v11 = *((_QWORD *)this + 2);
  FileHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v21[0] = 12;
  v21[1] = 2;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)((v11 + 264) & -(__int64)(v11 != 0));
  v21[2] = 257;
  ObjectAttributes.SecurityQualityOfService = v21;
  IoStatusBlock = 0LL;
  v12 = ZwOpenFile(
          &FileHandle,
          0,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ|FILE_SHARE_WRITE,
          FILE_NON_DIRECTORY_FILE);
  if ( v12 >= 0 )
  {
    Object = 0LL;
    v13 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    v14 = (_FILE_OBJECT *)Object;
    v12 = v13;
    if ( v13 >= 0 )
    {
      RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)Object);
      ObfReferenceObject(RelatedDeviceObject);
      v12 = SendSynchronousIoControl(a2, v14, RelatedDeviceObject, a3, a4, a5, a6, (_DWORD *)v18);
      if ( RelatedDeviceObject )
      {
        ObfDereferenceObject(RelatedDeviceObject);
      }
    }
    if ( v14 )
    {
      ObfDereferenceObject(v14);
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v12;
}
