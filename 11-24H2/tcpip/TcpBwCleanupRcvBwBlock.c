/*
 * XREFs of TcpBwCleanupRcvBwBlock @ 0x1400A7F40
 * Callers:
 *     TcpCleanupTcbEstats @ 0x1400A7D90 (TcpCleanupTcbEstats.c)
 *     TcpUpdateTcbEstats @ 0x1400A7F90 (TcpUpdateTcbEstats.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpBwCleanupRcvBwBlock(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = *(_QWORD *)(a1 + 928);
  v3 = *(void **)(*(_QWORD *)(result + 56) + 32LL);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0x57426354u);
    result = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(*(_QWORD *)(result + 56) + 32LL) = 0LL;
  }
  return result;
}
