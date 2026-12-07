/*
 * XREFs of HalpMceInitializeErrorPacket
 * Callers:
 *     HalpMceInitProcessor
 * Callees:
 *     HalpGetMcaPcrContext
 *     HalpMceInitializeErrorPacketContents
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeBugCheckEx
 */

void __fastcall HalpMceInitializeErrorPacket(__int64 a1, __int64 a2)
{
  GUID *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  volatile __int64 *McaPcrContext; // rbx
  __int64 v8; // rdi

  v4 = (GUID *)HalpMmAllocCtxAlloc(a1, 1272LL);
  v5 = (__int64)v4;
  if ( !v4 )
  {
    KeBugCheckEx(0xACu, 0x4F8uLL, 0xDA00uLL, (ULONG_PTR)"minkernel\\hals\\lib\\whea\\mca.c", 0x737uLL);
  }
  HalpMceInitializeErrorPacketContents(v4);
  McaPcrContext = (volatile __int64 *)HalpGetMcaPcrContext(a2);
  v8 = _InterlockedExchange64(McaPcrContext, v5);
  if ( v8 )
  {
    HalpMmAllocCtxFree(v6, v8);
  }
  _InterlockedExchange64(McaPcrContext + 1, a1);
}
