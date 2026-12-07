/*
 * XREFs of MiUpdateOldPteWorker
 * Callers:
 *     MiUpdateOldPagesVpabCallback
 *     MiUpdateOldPte
 * Callees:
 *     MiAcquirePrcbAgeTrimLists
 *     MiEmptyWorkingSetHelper
 *     MiGetPfnPriority
 *     MiLockSetPfnPriority
 */

__int64 __fastcall MiUpdateOldPteWorker(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int PfnPriority; // eax
  __int64 v9; // r10
  unsigned int v10; // edx

  if ( !*(_QWORD *)(a4 + 32) )
  {
    return 1LL;
  }
  PfnPriority = MiGetPfnPriority(a3);
  v10 = *(_DWORD *)(a4 + 4);
  if ( (*(_DWORD *)a4 & 2) != 0 )
  {
    if ( v10 != 8 && PfnPriority != v10 )
    {
      return 0LL;
    }
    if ( !*(_QWORD *)(a4 + 56) )
    {
      MiAcquirePrcbAgeTrimLists(a1, (__int64 **)(a4 + 48));
    }
    MiEmptyWorkingSetHelper(a1, a2, *(_QWORD *)(a4 + 56), 0);
    goto LABEL_11;
  }
  if ( PfnPriority > v10 )
  {
    MiLockSetPfnPriority(v9, v10);
LABEL_11:
    --*(_QWORD *)(a4 + 32);
    ++*(_QWORD *)(a4 + 40);
  }
  return 0LL;
}
