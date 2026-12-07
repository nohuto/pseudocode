/*
 * XREFs of SfmSignalTokenEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SfmSignalTokenEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  LONG PreviousState; // [rsp+30h] [rbp+8h] BYREF

  PreviousState = 0;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  ZwSetEvent(*(HANDLE *)(*(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4232LL) + 24LL), &PreviousState);
  return (unsigned int)PreviousState;
}
