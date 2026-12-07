/*
 * XREFs of PopAdaptiveGetSessionStateUnsafe
 * Callers:
 *     PopAdaptiveGetSessionState
 *     PopSessionConnected
 *     PopSessionConnectedV2
 * Callees:
 *     PopAdaptiveGetConsoleSessionState
 *     PopAdaptiveGetRemoteSessionState
 *     PopDiagTraceAdaptiveSessionState
 */

char __fastcall PopAdaptiveGetSessionStateUnsafe(unsigned int a1, __int64 a2, __int64 a3)
{
  int v7; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  if ( dword_140F08378 != a1 || a1 == -1 )
  {
    PopAdaptiveGetRemoteSessionState(a1, a2, a3, &v8, &v7);
  }
  else
  {
    PopAdaptiveGetConsoleSessionState(a1, a2, a3, &v8, &v7);
  }
  return PopDiagTraceAdaptiveSessionState(
           a1,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 16),
           *(_DWORD *)(a2 + 24),
           *(_DWORD *)a3,
           *(_DWORD *)(a3 + 8),
           *(_BYTE *)(a3 + 12),
           v8,
           *(_DWORD *)(a3 + 4),
           v7);
}
