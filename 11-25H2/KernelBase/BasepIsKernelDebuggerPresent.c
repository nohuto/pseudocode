/*
 * XREFs of BasepIsKernelDebuggerPresent @ 0x180192AF0
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010F8D0 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

__int64 BasepIsKernelDebuggerPresent()
{
  unsigned int v0; // ebx
  __int16 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL) >= 0
    && (_BYTE)SystemInformation )
  {
    return HIBYTE(SystemInformation) == 0;
  }
  return v0;
}
