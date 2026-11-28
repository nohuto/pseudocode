/*
 * XREFs of BasepInitializeFindFileHandle @ 0x1800CBF00
 * Callers:
 *     FindFirstStreamW @ 0x1800CBBB0 (FindFirstStreamW.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall BasepInitializeFindFileHandle(_RTL_CRITICAL_SECTION_DEBUG *a1, int a2, int a3)
{
  _RTL_CRITICAL_SECTION *result; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx

  result = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, 0x50uLL);
  v7 = result;
  if ( result )
  {
    result->DebugInfo = a1;
    LODWORD(result->SpinCount) = a2;
    *(_QWORD *)&result->LockCount = 0LL;
    result->OwningThread = 0LL;
    result->LockSemaphore = 0LL;
    HIDWORD(result->SpinCount) = a3;
    if ( RtlInitializeCriticalSection(result + 1) < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return 0LL;
    }
    else
    {
      return v7;
    }
  }
  return result;
}
