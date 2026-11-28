/*
 * XREFs of DbgPrint_0 @ 0x1801308D0
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     QueueUserAPC @ 0x1800CC420 (QueueUserAPC.c)
 *     CreateRemoteThreadEx @ 0x1800CCC90 (CreateRemoteThreadEx.c)
 *     QueueUserAPC2 @ 0x1800CF2A0 (QueueUserAPC2.c)
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 *     _invalid_parameter @ 0x180130710 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
