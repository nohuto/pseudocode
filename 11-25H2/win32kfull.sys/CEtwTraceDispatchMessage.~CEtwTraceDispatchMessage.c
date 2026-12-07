/*
 * XREFs of ??1CEtwTraceDispatchMessage@@QEAA@XZ
 * Callers:
 *     xxxDispatchMessage
 * Callees:
 *     <none>
 */

void __fastcall CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage(CEtwTraceDispatchMessage *this, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx

  v2 = *(_DWORD *)this;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  LOBYTE(v4) = *(_BYTE *)(v4 + 1496);
  EtwTraceEndDispatchMessage(v4, v2);
}
