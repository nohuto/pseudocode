/*
 * XREFs of FlFlsProviderDropPackets
 * Callers:
 *     <none>
 * Callees:
 *     FlFlsProviderDropPacketsHelper
 *     FlpSendNetBufferListChainCleanup
 */

__int64 __fastcall FlFlsProviderDropPackets(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // r9
  _QWORD *v6; // rbx
  __int64 result; // rax

  v4 = a4 + 8;
  v6 = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *(_QWORD *)(v4 + 8) = v4;
    FlFlsProviderDropPacketsHelper(a1, a2, (__int64)v6, a3);
    if ( (*(_BYTE *)(a2 + 16) & 4) == 0 )
    {
      FlpSendNetBufferListChainCleanup(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL), v6);
    }
    return NetioDereferenceNetBufferListChain((__int64)v6, 0LL);
  }
  return result;
}
