/*
 * XREFs of NtAcquireProcessActivityReference
 * Callers:
 *     <none>
 * Callees:
 *     ExCpuSetResourceManagerAccessCheck
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspCreateActivityReference
 */

NTSTATUS NtAcquireProcessActivityReference(
        PHANDLE ActivityReferenceHandle,
        HANDLE ParentProcessHandle,
        ULONG ProcessActivityType)
{
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS result; // eax
  PVOID v7; // rbx
  NTSTATUS ActivityReference; // edi
  __int64 v9; // rcx
  void *v10; // [rsp+48h] [rbp-20h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ActivityReferenceHandle < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)ActivityReferenceHandle;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  if ( ProcessActivityType )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
  if ( result >= 0 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ParentProcessHandle,
               4096,
               (__int64)PsProcessType,
               PreviousMode,
               'cAsP',
               &Object,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      v7 = Object;
      ActivityReference = PspCreateActivityReference((__int64)Object, (__int64)&v10);
      if ( ActivityReference >= 0 )
      {
        *ActivityReferenceHandle = v10;
      }
      ObfDereferenceObjectWithTag(v7, 'cAsP');
      return ActivityReference;
    }
  }
  return result;
}
