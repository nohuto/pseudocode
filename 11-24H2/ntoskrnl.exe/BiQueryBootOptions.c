/*
 * XREFs of BiQueryBootOptions
 * Callers:
 *     BiBindEfiBootManager
 *     BiExportEfiBootManager
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryBootOptions
 */

__int64 __fastcall BiQueryBootOptions(_BOOT_OPTIONS **a1, ULONG *a2)
{
  _BOOT_OPTIONS *v2; // rdi
  NTSTATUS v5; // ebx
  _BOOT_OPTIONS *Pool2; // rax
  ULONG BootOptionsLength; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  *a2 = 0;
  v9 = 0LL;
  BootOptionsLength = 0;
  v5 = BiAcquirePrivilege(0x16u, (__int64)&v9);
  if ( v5 >= 0 )
  {
    v5 = ZwQueryBootOptions(0LL, &BootOptionsLength);
    if ( v5 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_3;
    }
    Pool2 = (_BOOT_OPTIONS *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, BootOptionsLength, 'KDCB');
    v2 = Pool2;
    if ( !Pool2 )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_12:
      BiReleasePrivilege((__int64)&v9);
      return (unsigned int)v5;
    }
    v5 = ZwQueryBootOptions(Pool2, &BootOptionsLength);
    if ( v5 < 0 )
    {
LABEL_3:
      BiLogMessage(4LL, (__int64)L"Failed to query boot options. Status: %x", (unsigned int)v5);
      if ( v5 < 0 )
      {
        if ( v2 )
        {
          ExFreePoolWithTag(v2, 'KDCB');
        }
        goto LABEL_12;
      }
    }
    *a2 = BootOptionsLength;
    *a1 = v2;
    goto LABEL_12;
  }
  return (unsigned int)v5;
}
