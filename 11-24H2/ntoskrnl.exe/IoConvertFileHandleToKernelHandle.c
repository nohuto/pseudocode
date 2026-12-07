/*
 * XREFs of IoConvertFileHandleToKernelHandle
 * Callers:
 *     CmpNameFromAttributes
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     IopOpenLinkOrRenameTarget
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     SshpSessionManagerOpenControlTrace
 * Callees:
 *     ObCloseHandle
 *     ObDuplicateObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS __fastcall IoConvertFileHandleToKernelHandle(void *a1, KPROCESSOR_MODE a2, int a3, char a4, PVOID Object)
{
  _QWORD *v5; // r14
  NTSTATUS result; // eax
  int v10; // eax
  PVOID v11; // rsi
  NTSTATUS v12; // ebx
  HANDLE v13; // rdi
  HANDLE Handle[2]; // [rsp+40h] [rbp-10h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+70h] [rbp+20h] BYREF

  v5 = Object;
  Handle[0] = 0LL;
  HandleInformation = 0LL;
  *(_QWORD *)Object = 0LL;
  if ( !a1 )
  {
    return 0;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(a1, 0, (POBJECT_TYPE)IoFileObjectType, a2, &Object, &HandleInformation);
  if ( result >= 0 )
  {
    if ( a4 || (a3 & HandleInformation.GrantedAccess) == a3 )
    {
      v10 = ObDuplicateObject(
              (__int64)KeGetCurrentThread()->ApcState.Process,
              a1,
              PsInitialSystemProcess,
              (__int64 *)Handle,
              a3,
              512,
              0,
              0);
      v11 = Object;
      v12 = v10;
      if ( v10 >= 0 )
      {
        v13 = Handle[0];
        Object = 0LL;
        v12 = ObReferenceObjectByHandle(Handle[0], 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
        if ( v12 < 0 )
        {
          ObCloseHandle(v13, 0);
        }
        else
        {
          if ( Object == v11 )
          {
            *v5 = v13;
          }
          else
          {
            v12 = STATUS_OBJECT_TYPE_MISMATCH;
            ObCloseHandle(v13, 0);
          }
          ObfDereferenceObject(Object);
        }
      }
    }
    else
    {
      v11 = Object;
      v12 = STATUS_ACCESS_DENIED;
    }
    ObfDereferenceObject(v11);
    return v12;
  }
  return result;
}
