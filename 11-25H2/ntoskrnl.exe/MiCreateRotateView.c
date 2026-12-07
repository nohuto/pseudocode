/*
 * XREFs of MiCreateRotateView
 * Callers:
 *     MiInitializePartialVad
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiGetInPageSupportBlock
 *     MiInsertVadEvent
 *     PsChargeProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreateRotateView(__int64 a1)
{
  __int64 Pool; // rbx
  PSLIST_ENTRY v3; // rdi
  void *v5; // rcx

  Pool = MiAllocatePool(0x40uLL, 0x58uLL);
  if ( Pool )
  {
    v3 = MiGetInPageSupportBlock(0, 0LL);
    if ( v3 )
    {
      if ( (int)PsChargeProcessNonPagedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x218uLL) >= 0 )
      {
        *(_DWORD *)(Pool + 80) = 8;
        *(_QWORD *)(Pool + 8) = v3;
        MiInsertVadEvent(a1, (unsigned __int64 *)Pool, 0);
        return 1LL;
      }
      ExFreePoolWithTag((PVOID)Pool, 0);
      v5 = v3;
    }
    else
    {
      v5 = (void *)Pool;
    }
    ExFreePoolWithTag(v5, 0);
  }
  return 0LL;
}
