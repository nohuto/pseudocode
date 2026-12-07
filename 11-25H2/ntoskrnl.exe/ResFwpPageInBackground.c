/*
 * XREFs of ResFwpPageInBackground
 * Callers:
 *     ResFwBackgroundTransition
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     memmove
 */

void ResFwpPageInBackground()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  void *Memory; // rbx

  if ( (dword_140EF0630 & 0xC00) != 0xC00 && (dword_140EF0630 & 0x100000) == 0 )
  {
    if ( qword_140EF0680 )
    {
      Memory = (void *)BgpFwAllocateMemory((unsigned int)Size);
      if ( Memory )
      {
        BgpFwReleaseLock(v1, v0);
        memmove(Memory, qword_140EF0680, (unsigned int)Size);
        BgpFwAcquireLock();
        if ( qword_140EF0678 )
        {
          BgpFwFreeMemory((__int64)Memory);
        }
        else
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140EF0678, (__int64)Memory);
        }
      }
    }
  }
}
