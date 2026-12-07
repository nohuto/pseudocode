/*
 * XREFs of HalpEfiLockOutRuntimeCallsForSystemSleep
 * Callers:
 *     HalpDispatchSystemStateTransition
 * Callees:
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpEfiLockOutRuntimeCallsForSystemSleep(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx

  v4 = a1;
  result = HalQueryMaximumProcessorCount(a1, a2, a3, a4);
  if ( (_DWORD)result )
  {
    v6 = 0LL;
    v7 = (unsigned int)result;
    do
    {
      result = HalpInterruptProcessorPcr;
      v8 = *(_QWORD *)(v6 + HalpInterruptProcessorPcr);
      if ( v8 )
      {
        if ( v4 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v8 + 224), 0x7FFFFFFFu);
        }
        else
        {
          _m_prefetchw((const void *)(v8 + 224));
          for ( result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(v8 + 224), 0x80000000);
                (result & 0x1FF) != 0;
                result = *(unsigned int *)(v8 + 224) )
          {
            _mm_pause();
          }
        }
      }
      v6 += 8LL;
      --v7;
    }
    while ( v7 );
  }
  return result;
}
