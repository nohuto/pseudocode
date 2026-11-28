/*
 * XREFs of IPsecQueueAsyncPendComplete @ 0x14027DB88
 * Callers:
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecQueueAsyncPendComplete(int a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = WfpPoolAllocNonPaged(16LL, 0x636C6E49u, (__int64 *)&v8);
  v5 = v8;
  v6 = v4;
  if ( v4
    || (*v8 = a1,
        *((_QWORD *)v5 + 1) = a2,
        (v6 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncPendCompleteCallback)) != 0) )
  {
    if ( !v5 )
      goto LABEL_7;
    WfpNamedPoolFree(0x636C6E49u, (PVOID *)&v8);
  }
  if ( v6 )
LABEL_7:
    WfpReportErrorIPSec(v6, "IPsecQueueAsyncPendComplete", 7270LL);
  return v6;
}
