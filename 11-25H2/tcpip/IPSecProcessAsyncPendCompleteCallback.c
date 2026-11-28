/*
 * XREFs of IPSecProcessAsyncPendCompleteCallback @ 0x14027E950
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 */

__int64 __fastcall IPSecProcessAsyncPendCompleteCallback(_QWORD *a1)
{
  __int64 v1; // rdx
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  v3 = a1;
  IPSecProcessAsyncPendComplete(*(unsigned int *)a1, v1);
  return WfpNamedPoolFree(0x636C6E49u, &v3);
}
