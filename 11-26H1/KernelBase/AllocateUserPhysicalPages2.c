/*
 * XREFs of AllocateUserPhysicalPages2 @ 0x180181B80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl AllocateUserPhysicalPages2(
        HANDLE ObjectHandle,
        PULONG_PTR NumberOfPages,
        PULONG_PTR PageArray,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  ULONG i; // r10d
  __int64 v7; // rcx
  int UserPhysicalPages; // eax

  if ( ExtendedParameters )
  {
    for ( i = 0; i < ExtendedParameterCount; ++i )
    {
      v7 = (unsigned __int8)*(_QWORD *)&ExtendedParameters[i].0;
      if ( v7 != 2 && v7 != 5 )
      {
        UserPhysicalPages = -1073741811;
        goto LABEL_9;
      }
    }
  }
  UserPhysicalPages = NtAllocateUserPhysicalPagesEx(
                        ObjectHandle,
                        NumberOfPages,
                        PageArray,
                        ExtendedParameters,
                        ExtendedParameterCount);
  if ( UserPhysicalPages >= 0 )
    return 1;
LABEL_9:
  BaseSetLastNTError(UserPhysicalPages);
  return 0;
}
