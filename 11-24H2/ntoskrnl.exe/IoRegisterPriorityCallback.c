/*
 * XREFs of IoRegisterPriorityCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExCompareExchangeCallBack
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall IoRegisterPriorityCallback(unsigned __int64 a1, unsigned __int64 a2)
{
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v6; // rbx
  __int64 v7; // rsi

  if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
  {
    return 3221227288LL;
  }
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'bCoI');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->Count = 0LL;
  Pool2[3].Count = a2;
  v7 = 0LL;
  Pool2[1].Count = (unsigned __int64)IopBoostThreadCallback;
  Pool2[2].Count = (unsigned __int64)Pool2;
  Pool2[4].Count = a1;
  while ( (unsigned int)v7 < 8 )
  {
    if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&IopUpdatePriorityCallbackRoutine[v7], v6, 0LL) )
    {
      _InterlockedIncrement(&IopUpdatePriorityCallbackRoutineCount);
      *(_DWORD *)(a1 + 16) |= 0x200u;
      return 0LL;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  PspUserApcKernelRoutine(v6);
  return 3221225485LL;
}
