/*
 * XREFs of CaptureAndValidateUserModeDpiAwarenessContext
 * Callers:
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 *     GreGetStockObject
 *     LogicalCursorPosFromDpiAwarenessContext
 *     PhysicalToLogicalDPIPoint
 *     W32GetCurrentThreadDpiAwarenessContext
 *     W32SetCurrentThreadDpiAwarenessContext
 * Callees:
 *     IsValidKernelDpiAwarenessContext
 *     UserSetLastError
 */

int *__fastcall CaptureAndValidateUserModeDpiAwarenessContext(__int64 a1, __int64 a2, __int64 a3)
{
  int *result; // rax
  int v4; // ebx
  int *v6; // [rsp+58h] [rbp+10h]

  v6 = *(int **)(a1 + 408);
  result = v6;
  if ( v6[1] )
  {
    v4 = *v6;
    if ( !*v6 || IsValidKernelDpiAwarenessContext(v4, a2, a3) )
    {
      *(_DWORD *)(a1 + 400) = v4;
    }
    else
    {
      *v6 = 0;
    }
    result = v6;
    v6[1] = 0;
  }
  return result;
}
