/*
 * XREFs of NtfsGetReservedBuffer @ 0x14003432C
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402462D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1402A8D24 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int16 a2)
{
  struct _KTHREAD *CurrentThread; // r8
  __int64 *result; // rax
  __int64 v5; // rcx

  if ( *(struct _KTHREAD **)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5512LL) + 8LL) == KeGetCurrentThread() )
    return 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 5512LL);
    if ( *(struct _KTHREAD **)(v5 + 8) != CurrentThread
      && _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8), (signed __int64)CurrentThread, 0LL) )
    {
      return 0LL;
    }
    return (__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5512LL) + 128LL);
  }
  else
  {
    if ( (struct _KTHREAD *)qword_140099B80 != CurrentThread
      && _InterlockedCompareExchange64(&qword_140099B80, (signed __int64)CurrentThread, 0LL) )
    {
      return 0LL;
    }
    if ( a2 == 3 )
    {
      result = &qword_140099C50;
    }
    else if ( dword_140099BF8 )
    {
      if ( dword_140099BF8 != 1 )
        return 0LL;
      result = &qword_140099C80;
    }
    else
    {
      result = &qword_140099C38;
    }
    ++dword_140099BF8;
  }
  return result;
}
