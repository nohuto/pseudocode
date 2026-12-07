/*
 * XREFs of IsAdaptiveQueueDetachExempted
 * Callers:
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     EditionMouseMoveShellResilience
 *     IsShellFrameHangResilient
 *     PostInputMessage
 * Callees:
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 *     IsIAMThread
 */

__int64 __fastcall IsAdaptiveQueueDetachExempted(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 1680);
  v2 = 0;
  if ( !v1 )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)(v1 + 112);
  if ( v4 )
  {
    if ( IsIAMThread(*(_QWORD *)(v4 + 16)) )
    {
      return 1LL;
    }
  }
  if ( IsDebuggerAttached(*(const struct tagPROCESSINFO **)(a1 + 464)) )
  {
    return 1LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 1680) + 112LL);
  if ( !v6 )
  {
    return 0LL;
  }
  LOBYTE(v2) = IsDebuggerAttached(*(const struct tagPROCESSINFO **)(*(_QWORD *)(v6 + 16) + 464LL)) != 0;
  return v2;
}
