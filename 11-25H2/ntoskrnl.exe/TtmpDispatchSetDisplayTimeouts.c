/*
 * XREFs of TtmpDispatchSetDisplayTimeouts
 * Callers:
 *     TtmDispatchApi
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     TtmiLogError
 *     TtmiTerminalSetDisplayTimeouts
 *     TtmpAcquireSessionFromTerminalHandle
 */

__int64 __fastcall TtmpDispatchSetDisplayTimeouts(__int64 a1)
{
  int v2; // eax
  unsigned int *v3; // rsi
  unsigned int v4; // edi
  PVOID v5; // rbx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  Object = 0LL;
  v2 = TtmpAcquireSessionFromTerminalHandle(*(void **)(a1 + 8), 1, 1, &v7, &Object);
  v3 = (unsigned int *)v7;
  v4 = v2;
  v5 = Object;
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)Object + 7) )
    {
      *(_BYTE *)(v7 + 240) = 0;
    }
    TtmiTerminalSetDisplayTimeouts(v3, (__int64)v5, *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20));
    v4 = 0;
  }
  else
  {
    TtmiLogError("TtmpDispatchSetDisplayTimeouts", 538, v2, v2);
  }
  if ( v3 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  return v4;
}
