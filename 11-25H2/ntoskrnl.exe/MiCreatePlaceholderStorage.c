/*
 * XREFs of MiCreatePlaceholderStorage
 * Callers:
 *     MiAllocateChildVads
 *     MiInitializePartialVad
 *     MiMapViewOfDataSection
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiAllocateVad
 *     MiInsertVadEvent
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreatePlaceholderStorage(__int64 a1)
{
  _KPROCESS *Process; // rsi
  int v3; // ebx
  __int64 Pool; // rax
  unsigned __int64 *v5; // rdi
  __int64 Vad; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  v3 = PsChargeProcessNonPagedPoolQuota((__int64)Process, 0x98uLL);
  if ( v3 >= 0 )
  {
    Pool = MiAllocatePool(0x40uLL, 0x58uLL);
    v5 = (unsigned __int64 *)Pool;
    if ( Pool )
    {
      *(_DWORD *)(Pool + 80) = 128;
      Vad = MiAllocateVad(0LL, 0LL, 2);
      v5[1] = Vad;
      if ( Vad )
      {
        MiInsertVadEvent(a1, v5, 0);
        return 0LL;
      }
      v3 = -1073741670;
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      v3 = -1073741670;
    }
    PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Process, 0x98uLL);
  }
  return (unsigned int)v3;
}
