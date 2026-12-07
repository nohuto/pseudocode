/*
 * XREFs of TtmpDispatchCreateTerminal
 * Callers:
 *     TtmDispatchApi
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     TtmiCreateTerminal
 *     TtmiLogError
 *     TtmpAcquireSessionFromTerminalHandle
 */

__int64 __fastcall TtmpDispatchCreateTerminal(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // edx
  int Terminal; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  Object = 0LL;
  v4 = TtmpAcquireSessionFromTerminalHandle(*(void **)(a1 + 16), 1, 0, &v10, &Object);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 8);
    v6 = v10;
    Terminal = TtmiCreateTerminal(v10, v7, KeGetCurrentThread()->PreviousMode, (_QWORD *)a2, (_DWORD *)(a2 + 8), 0LL);
    v5 = Terminal;
    if ( Terminal >= 0 )
    {
      v5 = 0;
    }
    else
    {
      TtmiLogError("TtmpDispatchCreateTerminal", 239, Terminal, Terminal);
    }
  }
  else
  {
    TtmiLogError("TtmpDispatchCreateTerminal", 227, v4, v4);
    v6 = v10;
  }
  if ( v6 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v5;
}
