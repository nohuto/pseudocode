/*
 * XREFs of KdRefreshDebuggerNotPresent
 * Callers:
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpPrintString
 */

BOOLEAN KdRefreshDebuggerNotPresent(void)
{
  __int64 v1; // rax
  bool v2; // di
  BOOLEAN v3; // bl
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !(_BYTE)KdDebuggerEnabled || KdPitchDebugger )
  {
    return 1;
  }
  v1 = -1LL;
  *((_QWORD *)&v5 + 1) = "KDTARGET: Refreshing KD connection\n";
  do
  {
    ++v1;
  }
  while ( aKdtargetRefres[v1] );
  LOWORD(v5) = v1;
  v2 = KdEnterDebugger(0LL, 0LL);
  KdpPrintString((unsigned __int16 *)&v5);
  v3 = (unsigned __int8)KdDebuggerNotPresent;
  LOBYTE(v4) = v2;
  KdExitDebugger(v4);
  return v3;
}
