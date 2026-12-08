/*
 * XREFs of PoRegisterCoalescingCallback
 * Callers:
 *     CcInitializeCacheManager
 *     CmpCmdInit
 *     PopCoalescingInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExCompareExchangeCallBack
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PoRegisterCoalescingCallback(
        unsigned __int64 a1,
        char a2,
        _EX_RUNDOWN_REF **a3,
        unsigned __int64 a4)
{
  _EX_RUNDOWN_REF *Pool2; // rbx
  __int64 result; // rax
  _EX_RUNDOWN_REF **v10; // rcx
  _EX_RUNDOWN_REF *v11; // rax

  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'bCoP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2].Count = (unsigned __int64)Pool2;
  Pool2[1].Count = (unsigned __int64)PopCoalescingCallback;
  Pool2[5].Count = a4;
  Pool2[3].Count = a1;
  Pool2->Count = 0LL;
  LOBYTE(Pool2[4].Count) = a2 != 0;
  if ( !ExCompareExchangeCallBack(Pool2 + 8, Pool2, 0LL) )
  {
    return 3221225485LL;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoalRegistrationListLock);
  v10 = (_EX_RUNDOWN_REF **)off_140E07518;
  v11 = Pool2 + 6;
  if ( *(_UNKNOWN ***)off_140E07518 != &PopCoalRegistrationList )
  {
    __fastfail(3u);
  }
  Pool2[7].Count = (unsigned __int64)off_140E07518;
  v11->Count = (unsigned __int64)&PopCoalRegistrationList;
  *v10 = v11;
  off_140E07518 = &Pool2[6];
  PopReleaseRwLock((UNICODE_STRING *)&PopCoalRegistrationListLock);
  result = 0LL;
  *a3 = Pool2;
  return result;
}
