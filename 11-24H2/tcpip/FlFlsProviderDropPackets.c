/*
 * XREFs of FlFlsProviderDropPackets @ 0x1401A0E80
 * Callers:
 *     <none>
 * Callees:
 *     FlpSendNetBufferListChainCleanup @ 0x1400EA780 (FlpSendNetBufferListChainCleanup.c)
 *     FlFlsProviderDropPacketsHelper @ 0x1401A0EE8 (FlFlsProviderDropPacketsHelper.c)
 */

__int64 __fastcall FlFlsProviderDropPackets(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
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
    FlFlsProviderDropPacketsHelper(a1, a2, v6, a3);
    if ( (*(_BYTE *)(a2 + 16) & 4) == 0 )
      FlpSendNetBufferListChainCleanup(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL), v6);
    return NetioDereferenceNetBufferListChain(v6, 0LL);
  }
  return result;
}
