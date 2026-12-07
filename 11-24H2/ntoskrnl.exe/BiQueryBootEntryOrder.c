/*
 * XREFs of BiQueryBootEntryOrder
 * Callers:
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiBootManager
 *     BiExportEfiBootManager
 *     BiRemoveBootEntryFromNvramDisplayOrder
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryBootEntryOrder
 */

__int64 __fastcall BiQueryBootEntryOrder(ULONG **a1, ULONG *a2)
{
  ULONG *v2; // rdi
  NTSTATUS v5; // ebx
  ULONG *Pool2; // rax
  ULONG Count; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v2 = 0LL;
  Count = 0;
  v5 = BiAcquirePrivilege(0x16u, (__int64)&v9);
  if ( v5 >= 0 )
  {
    v5 = ZwQueryBootEntryOrder(0LL, &Count);
    if ( v5 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_6;
    }
    Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 4LL * Count, 'KDCB');
    v2 = Pool2;
    if ( !Pool2 )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_10:
      BiReleasePrivilege((__int64)&v9);
      return (unsigned int)v5;
    }
    v5 = ZwQueryBootEntryOrder(Pool2, &Count);
    if ( v5 < 0 )
    {
LABEL_6:
      BiLogMessage(4LL, (__int64)L"Failed to query boot entry order. Status: %x", (unsigned int)v5);
      if ( v5 < 0 )
      {
        if ( v2 )
        {
          ExFreePoolWithTag(v2, 'KDCB');
        }
        goto LABEL_10;
      }
    }
    *a2 = Count;
    *a1 = v2;
    goto LABEL_10;
  }
  return (unsigned int)v5;
}
