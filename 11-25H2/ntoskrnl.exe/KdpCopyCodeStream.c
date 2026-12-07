/*
 * XREFs of KdpCopyCodeStream
 * Callers:
 *     KdpAddBreakpoint
 *     KdpInsertBreakpoint
 *     KdpLowRestoreBreakpoint
 *     KdpLowWriteContent
 *     KdpRemoveBreakpoint
 *     KdpSetOwedBreakpoints
 * Callees:
 *     KdpCopyMemoryChunks
 */

__int64 __fastcall KdpCopyCodeStream(char *a1, _BYTE *a2, unsigned int a3, int a4)
{
  int v4; // ebx
  __int64 result; // rax

  v4 = a4 | 0x80;
  result = KdpCopyMemoryChunks(a1, a2, a3, a3, a4 | 0x80u, 0LL);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  KdpOweBreakpoint = 1;
  if ( (v4 & 5) == 5 )
  {
    result = KdpCopyMemoryChunks(a1, a2, a3, a3, v4 | 0x40u, 0LL);
    if ( (int)result >= 0 )
    {
      return 259LL;
    }
  }
  return result;
}
