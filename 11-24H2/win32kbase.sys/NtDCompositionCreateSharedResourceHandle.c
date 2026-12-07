/*
 * XREFs of NtDCompositionCreateSharedResourceHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenSharedHandle@CSharedSystemResource@DirectComposition@@QEBAJKPEAPEAX@Z
 *     CreateSharedResourceObject
 */

__int64 __fastcall NtDCompositionCreateSharedResourceHandle(__int64 a1, _QWORD *a2)
{
  int SharedResourceObject; // ebx
  __int64 v4; // rdx
  PVOID v5; // rdi
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF
  PVOID Object; // [rsp+48h] [rbp+20h] BYREF

  SharedResourceObject = 0;
  Object = 0LL;
  Handle = 0LL;
  if ( (_DWORD)a1 != 19 && (_DWORD)a1 != 128 && (_DWORD)a1 != 180 && (_DWORD)a1 != 183 )
  {
    SharedResourceObject = -1073741811;
  }
  if ( SharedResourceObject >= 0 )
  {
    SharedResourceObject = CreateSharedResourceObject(a1, (__int64)&Object);
    v5 = Object;
    if ( SharedResourceObject >= 0 )
    {
      SharedResourceObject = DirectComposition::CSharedSystemResource::OpenSharedHandle(
                               (DirectComposition::CSharedSystemResource *)((char *)Object + 24),
                               v4,
                               &Handle);
      ObfDereferenceObject(v5);
      if ( SharedResourceObject >= 0 )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_QWORD *)MmUserProbeAddress;
        }
        *a2 = Handle;
      }
    }
  }
  return (unsigned int)SharedResourceObject;
}
