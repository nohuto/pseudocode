/*
 * XREFs of UdpEnqueueTimestamp @ 0x140158B10
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1400649B0 (UdpSendMessagesDatagramsComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEnqueueTimestamp(__int64 a1, __int64 a2, int a3)
{
  __int64 Pool2; // rax
  __int64 v7; // rcx
  __int64 *v9; // rcx

  if ( *(_WORD *)(a1 + 16) < *(_WORD *)(a1 + 18) )
  {
    Pool2 = ExAllocatePool2(64LL, 32LL, 1416651861LL);
    if ( !Pool2 )
      return 3221225626LL;
    ++*(_WORD *)(a1 + 16);
  }
  else
  {
    Pool2 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v7 = *(_QWORD *)Pool2, *(_QWORD *)(*(_QWORD *)Pool2 + 8LL) != Pool2) )
LABEL_9:
      __fastfail(3u);
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(v7 + 8) = a1;
  }
  *(_QWORD *)(Pool2 + 16) = a2;
  *(_DWORD *)(Pool2 + 24) = a3;
  v9 = *(__int64 **)(a1 + 8);
  if ( *v9 != a1 )
    goto LABEL_9;
  *(_QWORD *)Pool2 = a1;
  *(_QWORD *)(Pool2 + 8) = v9;
  *v9 = Pool2;
  *(_QWORD *)(a1 + 8) = Pool2;
  return 0LL;
}
