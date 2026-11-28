/*
 * XREFs of DbgPrint_0 @ 0x180126E00
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     CreateRemoteThreadEx @ 0x1800CB7C0 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x1800CD880 (QueueUserAPC.c)
 *     QueueUserAPC2 @ 0x1800DC410 (QueueUserAPC2.c)
 *     UnhandledExceptionFilter @ 0x18010F8D0 (UnhandledExceptionFilter.c)
 *     _invalid_parameter @ 0x180126C60 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
