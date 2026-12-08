/*
 * XREFs of WfpPreprocessInboundMcastBcastIndication
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpPreprocessInboundMcastBcastIndication(NET_BUFFER_LIST *a1, int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rsi
  _DWORD *v8; // rcx

  v3 = a2 + a3;
  NetioRetreatNetBufferList((__int64)a1, (unsigned int)(a2 + a3), 0LL);
  LOBYTE(v5) = 1;
  v6 = NetioAllocateAndReferenceCloneNetBufferListEx((__int64)a1, (__int64)WfpShimCloneNblComplete, 0LL, v5);
  v7 = v6;
  if ( v6 )
  {
    NetioAdvanceNetBufferList(v6, v3);
    v8 = (_DWORD *)(v7 + 136);
    if ( (a1->Flags & 0x2000000) != 0 )
    {
      *v8 |= 0x2000000u;
    }
    if ( (a1->Flags & 0x100000) != 0 )
    {
      *v8 |= 0x100000u;
    }
    if ( (a1->Flags & 0x1000000) != 0 )
    {
      *v8 |= 0x1000000u;
    }
  }
  NetioAdvanceNetBufferList((__int64)a1, v3);
  return v7;
}
