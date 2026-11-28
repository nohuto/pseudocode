/*
 * XREFs of AllocateUserPhysicalPages2 @ 0x1801820E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl AllocateUserPhysicalPages2(
        HANDLE ObjectHandle,
        PULONG_PTR NumberOfPages,
        PULONG_PTR PageArray,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  ULONG i; // r10d
  MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081 v7; // rcx
  int UserPhysicalPages; // eax

  if ( ExtendedParameters )
  {
    for ( i = 0; i < ExtendedParameterCount; ++i )
    {
      v7 = (MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081)*(_BYTE *)&ExtendedParameters[i].0;
      if ( v7 != 2LL && v7 != 5LL )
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
