/*
 * XREFs of MiStoreGetWriteSupport
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 *     RtlpInterlockedPopEntrySList
 *     VfHandlePoolAlloc
 */

PSLIST_ENTRY __fastcall MiStoreGetWriteSupport(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY result; // rax
  volatile CCHAR v2; // al
  unsigned int v3; // r9d
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  result = RtlpInterlockedPopEntrySList(a1 + 86);
  if ( !result )
  {
    HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
    v2 = KeNumberProcessorsGroup0[9];
    v3 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
    if ( (v2 & 8) != 0 )
    {
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      ExtendedParameters.PreferredNode = 32;
      return (PSLIST_ENTRY)VfHandlePoolAlloc(
                             NonPagedPool,
                             64LL,
                             0x58uLL,
                             'WSmM',
                             LowPoolPriority,
                             &ExtendedParameters,
                             1u,
                             retaddr);
    }
    else
    {
      return (PSLIST_ENTRY)ExpAllocatePoolWithTagFromNode(0x40uLL, 0x58uLL, 0x57536D4DuLL, v3);
    }
  }
  return result;
}
