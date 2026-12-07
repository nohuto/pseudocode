/*
 * XREFs of ?InitializeThreadInfoIocp@@YAJPEAU_EPROCESS@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ProtectHandle
 */

__int64 __fastcall InitializeThreadInfoIocp(struct _EPROCESS *a1, HANDLE *a2)
{
  __int64 *v2; // r14
  int v5; // ebx
  void *v6; // rcx
  void **v7; // rdi
  int v8; // edx
  PVOID *Object; // [rsp+20h] [rbp-50h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-48h]
  ULONG_PTR IoStatusInformation; // [rsp+30h] [rbp-40h]
  PBOOLEAN AlreadySignaled; // [rsp+38h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PVOID v15; // [rsp+A8h] [rbp+38h] BYREF

  v2 = (__int64 *)(a2 + 214);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateIoCompletion(a2 + 214, 0x1F0003u, &ObjectAttributes, 0);
  if ( v5 < 0 )
  {
    *v2 = 0LL;
    return (unsigned int)v5;
  }
  v6 = (void *)*v2;
  v15 = 0LL;
  v5 = ObReferenceObjectByHandle(v6, 0x1F0003u, 0LL, 0, &v15, 0LL);
  a2[213] = v15;
  if ( v5 < 0 )
  {
    a2[213] = 0LL;
    return (unsigned int)v5;
  }
  v7 = a2 + 215;
  LOBYTE(AlreadySignaled) = 0;
  LODWORD(IoStatusInformation) = 2;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v5 = ObDuplicateObject(
         (__int64)a1,
         *v2,
         (__int64)a1,
         (__int64)(a2 + 215),
         (__int64)Object,
         (__int64)HandleInformation,
         IoStatusInformation,
         (__int64)AlreadySignaled);
  if ( v5 < 0 )
  {
    goto LABEL_8;
  }
  v5 = ProtectHandle(*v7, v8, 0LL, 1);
  if ( v5 < 0 )
  {
    ObCloseHandle(*v7, 1);
    goto LABEL_8;
  }
  v7 = a2 + 217;
  v5 = ZwCreateWaitCompletionPacket(a2 + 217, 1u, &ObjectAttributes);
  if ( v5 < 0 )
  {
LABEL_8:
    *v7 = 0LL;
    return (unsigned int)v5;
  }
  return (unsigned int)ZwAssociateWaitCompletionPacket(
                         *v7,
                         (HANDLE)*v2,
                         a2[216],
                         0LL,
                         (PVOID)0xFFFFFFFF80000000LL,
                         0,
                         0LL,
                         0LL);
}
