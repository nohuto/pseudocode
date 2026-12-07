/*
 * XREFs of StorDlrmCreateSystemThread
 * Callers:
 *     StorAdapterInitializeDlrmIfSupported
 * Callees:
 *     <none>
 */

__int64 __fastcall StorDlrmCreateSystemThread(char *StartContext)
{
  int v2; // eax
  void **v3; // rdi
  NTSTATUS v4; // ebx
  void *v5; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PVOID Object; // [rsp+80h] [rbp+10h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( !StartContext )
  {
    return 3221225485LL;
  }
  v2 = *((_DWORD *)StartContext + 3);
  v3 = (void **)(StartContext + 80);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *((_DWORD *)StartContext + 3) = v2 & 0xFFFFFFFB;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = PsCreateSystemThread(
         (PHANDLE)StartContext + 10,
         0x1FFFFFu,
         &ObjectAttributes,
         0LL,
         0LL,
         StorAdapterDlrmSystemThread,
         StartContext);
  if ( v4 >= 0 )
  {
    v5 = *v3;
    Object = 0LL;
    if ( ObReferenceObjectByHandle(v5, 0x1FFFFFu, 0LL, 0, &Object, 0LL) >= 0 )
    {
      KeSetPriorityThread((PKTHREAD)Object, 16);
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)v4;
}
