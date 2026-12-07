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
  _SLIST_ENTRY *Pool; // rbx
  PSLIST_ENTRY v3; // rdi
  PSLIST_ENTRY v5; // rcx

  Pool = (_SLIST_ENTRY *)MiAllocatePool(0x40uLL, 0x58uLL, 2004315469);
  if ( Pool )
  {
    v3 = MiGetInPageSupportBlock(0, 0LL);
    if ( v3 )
    {
      if ( (int)PsChargeProcessNonPagedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x218uLL) >= 0 )
      {
        LODWORD(Pool[5].Next) = 8;
        *((_QWORD *)&Pool->Next + 1) = v3;
        MiInsertVadEvent(a1, (unsigned __int64 *)Pool, 0);
        return 1LL;
      }
      ExFreePoolWithTag(Pool, 0);
      v5 = v3;
    }
    else
    {
      v5 = Pool;
    }
    ExFreePoolWithTag(v5, 0);
  }
  return 0LL;
}
