/*
 * XREFs of SmKmAllocateMdlForLock
 * Callers:
 *     SmFpAllocate
 *     SmFpPreAllocate
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExAllocatePool2
 *     MmChargeResources
 *     SmAcquireReleaseCharges
 */

_WORD *__fastcall SmKmAllocateMdlForLock(__int64 a1, unsigned __int64 a2)
{
  _WORD *v2; // rbx
  unsigned __int64 v5; // rdi
  _WORD *Pool2; // rax

  v2 = 0LL;
  if ( (unsigned int)MmChargeResources(*(ULONG ***)(a1 + 2096), a2 >> 12, 3) )
  {
    v5 = (a2 + 4095) >> 12;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v5 + 48, 'LPms');
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = 0LL;
      Pool2[5] = 0;
      *((_QWORD *)Pool2 + 4) = 0LL;
      *((_DWORD *)Pool2 + 11) = 0;
      v2 = Pool2;
      Pool2[4] = 8 * (v5 + 6);
      *((_DWORD *)Pool2 + 10) = a2;
    }
    else
    {
      SmAcquireReleaseCharges(a1, a2, 3, 1);
    }
  }
  return v2;
}
