/*
 * XREFs of FlpReplaceNblInPacketChain @ 0x1401A25BC
 * Callers:
 *     FlpPrepareSendNblsForFlush @ 0x1401A2150 (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpReplaceNblInPacketChain(__int64 a1, __int64 **a2, __int64 *a3, __int64 *a4)
{
  __int64 result; // rax

  result = *a3;
  *a4 = *a3;
  *a3 = 0LL;
  if ( *(__int64 **)(a1 + 8) == a3 )
    *(_QWORD *)(a1 + 8) = a4;
  else
    *a2 = a4;
  if ( *(__int64 **)(a1 + 16) == a3 )
    *(_QWORD *)(a1 + 16) = a4;
  return result;
}
