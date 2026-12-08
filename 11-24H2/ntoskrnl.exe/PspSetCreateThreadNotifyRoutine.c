/*
 * XREFs of PspSetCreateThreadNotifyRoutine
 * Callers:
 *     PsSetCreateThreadNotifyRoutine
 *     PsSetCreateThreadNotifyRoutineEx
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExFreePoolWithTag
 */

__int64 __fastcall PspSetCreateThreadNotifyRoutine(__int64 a1, unsigned int a2)
{
  char v2; // si
  _EX_RUNDOWN_REF *v3; // rdi
  __int64 i; // rbx

  v2 = a2;
  v3 = (_EX_RUNDOWN_REF *)ExAllocateCallBack(a1, a2);
  if ( !v3 )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x40 )
    {
      ExFreePoolWithTag(v3, 0);
      return 3221225626LL;
    }
    if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspCreateThreadNotifyRoutine.Ptr + i, v3, 0LL) )
    {
      break;
    }
  }
  if ( (v2 & 1) != 0 )
  {
    _InterlockedIncrement(&PspCreateThreadNotifyRoutineNonSystemCount);
    if ( (PspNotifyEnableMask & 0x10) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 4u);
    }
  }
  else
  {
    _InterlockedIncrement(&PspCreateThreadNotifyRoutineCount);
    if ( (PspNotifyEnableMask & 8) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 3u);
    }
  }
  return 0LL;
}
