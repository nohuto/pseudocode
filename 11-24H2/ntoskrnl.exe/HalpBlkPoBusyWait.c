/*
 * XREFs of HalpBlkPoBusyWait
 * Callers:
 *     HalpBlkPoReadPerfIoPort
 *     HalpBlkPoReadPerfMsr
 *     HalpBlkPoRegisterIdleState
 *     HalpBlkPoWritePerfIoPort
 *     HalpBlkPoWritePerfMsr
 * Callees:
 *     HalpBlkWdFatalExceptionCheck
 *     KeBugCheckEx
 */

__int64 __fastcall HalpBlkPoBusyWait(ULONG_PTR BugCheckParameter2, unsigned int a2, ULONG_PTR BugCheckParameter4)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter4 + 8), 0, 0);
    if ( !(_DWORD)result )
    {
      break;
    }
    HalpBlkWdFatalExceptionCheck(a2);
  }
  return result;
}
