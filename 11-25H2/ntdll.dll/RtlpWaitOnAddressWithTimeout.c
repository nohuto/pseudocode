/*
 * XREFs of RtlpWaitOnAddressWithTimeout
 * Callers:
 *     RtlpWaitOnAddressRemoveWaitBlock
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlpWaitOnAddressRemoveWaitBlock
 */

__int64 __fastcall RtlpWaitOnAddressWithTimeout(
        __int64 a1,
        void **a2,
        LARGE_INTEGER *a3,
        unsigned int a4,
        PVOID Address)
{
  unsigned int v5; // ebp
  volatile signed __int32 *v6; // rdi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  int i; // edx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  void *v16; // rbx
  unsigned __int32 v17; // esi

  v5 = 0;
  v6 = (volatile signed __int32 *)(a2 + 5);
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( a2 == (void **)-40LL || !SharedUserData.ProcessorFeatures[35] )
    {
      for ( i = 0; (*v6 & 1) != 0 && i != a4 / SharedUserData.CyclesPerYield; ++i )
      {
        _mm_pause();
      }
    }
    else
    {
      v10 = __rdtsc();
      v11 = v10 + a4;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (*v6 & 1) == 0 )
        {
          break;
        }
        v14 = v10;
        v15 = __rdtsc();
        v10 = v15;
        if ( v15 < v14 || v15 >= v11 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
  }
  if ( !_interlockedbittestandreset(v6, 0) )
  {
    return 0LL;
  }
  v16 = Address;
  if ( !Address )
  {
    v16 = *a2;
  }
  v17 = NtWaitForAlertByThreadId(v16, a3);
  if ( v17 == 258 )
  {
    if ( _InterlockedExchange(v6, 4) == 2 )
    {
      v17 = NtWaitForAlertByThreadId(v16, 0LL);
    }
    else
    {
      RtlpWaitOnAddressRemoveWaitBlock(a1, a2);
    }
  }
  if ( v17 != 257 )
  {
    return v17;
  }
  return v5;
}
