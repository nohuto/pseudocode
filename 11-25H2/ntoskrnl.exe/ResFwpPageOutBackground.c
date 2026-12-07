/*
 * XREFs of ResFwpPageOutBackground
 * Callers:
 *     ResFwBackgroundTransition
 *     ResFwFreeContext
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

void __fastcall ResFwpPageOutBackground(__int64 a1, __int64 a2)
{
  void *v2; // rsi
  PVOID Pool2; // rax
  void *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( (dword_140EF0630 & 0xC00) != 0xC00 )
  {
    v2 = qword_140EF0678;
    if ( qword_140EF0678 )
    {
      if ( qword_140EF0680 )
      {
LABEL_7:
        _InterlockedExchange64((volatile __int64 *)&qword_140EF0678, 0LL);
        BgpFwFreeMemory((__int64)v2);
        return;
      }
      BgpFwReleaseLock(3072LL, a2);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, 'KIGB');
      v4 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, qword_140EF0678, (unsigned int)Size);
        BgpFwAcquireLock();
        if ( !qword_140EF0680 )
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140EF0680, (__int64)v4);
          goto LABEL_7;
        }
        BgpFwReleaseLock(v6, v5);
        ExFreePoolWithTag(v4, 'KIGB');
      }
      BgpFwAcquireLock();
    }
  }
}
