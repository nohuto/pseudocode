/*
 * XREFs of KdpInsertBreakpoint
 * Callers:
 *     KdpAddBreakpoint
 *     KdpLowRestoreBreakpoint
 *     KdpSetOwedBreakpoints
 * Callees:
 *     KdpCopyCodeStream
 *     KdpWriteInstructionBuffer
 */

__int64 __fastcall KdpInsertBreakpoint(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r10
  __int64 v3; // rax
  _BYTE *v4; // r11
  int v5; // ecx
  __int64 result; // rax

  KdpWriteInstructionBuffer(a2, *(_QWORD *)(a1 + 16), *(_BYTE *)(a1 + 36));
  v5 = KdpCopyCodeStream(
         (char *)(v3 & ~(unsigned __int64)*(unsigned __int8 *)(v2 + 37)),
         v4,
         *(unsigned __int8 *)(v2 + 36),
         5);
  if ( v5 < 0 )
  {
    return 0LL;
  }
  result = 3LL;
  if ( v5 != 259 )
  {
    return 1LL;
  }
  return result;
}
