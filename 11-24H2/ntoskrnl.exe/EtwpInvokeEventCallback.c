/*
 * XREFs of EtwpInvokeEventCallback
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetNextEventOffsetType
 *     KeIsTraceCallbackAllowed
 */

__int64 __fastcall EtwpInvokeEventCallback(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbx
  unsigned int v3; // r10d
  __int64 result; // rax
  char v5; // r9
  __int64 v6; // r10
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned int **)a2;
  v3 = *(_DWORD *)(a2 + 16);
  v7 = 0;
  result = EtwpGetNextEventOffsetType(v2, v3, &v7);
  if ( (_DWORD)result )
  {
    result = KeIsTraceCallbackAllowed(v5);
    if ( (_DWORD)result )
    {
      return guard_dispatch_icall_no_overrides((char *)v2 + v6);
    }
  }
  return result;
}
