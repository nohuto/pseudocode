/*
 * XREFs of ?Create@CAtlPlex@ATLRT@@SAPEAU12@AEAPEAU12@_K1@Z
 * Callers:
 *     ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?InnerInsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@IEAAJPEAVCConnectionNode@@0I@Z
 *     ?NewNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAPEAVCNode@12@AEBQEAVCConnectionNode@@PEAV312@1@Z
 * Callees:
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

struct ATLRT::CAtlPlex *__fastcall ATLRT::CAtlPlex::Create(struct ATLRT::CAtlPlex **a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rbx
  struct ATLRT::CAtlPlex *result; // rax
  void *v6; // rax
  __int64 v7; // r8

  v2 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    return 0LL;
  }
  v4 = v2 + 8;
  if ( v2 + 8 < v2 )
  {
    return 0LL;
  }
  v6 = (void *)AERTGetDLLRTHeap();
  result = (struct ATLRT::CAtlPlex *)AERTAllocate(v4, v6, v7);
  if ( !result )
  {
    return 0LL;
  }
  *(_QWORD *)result = *a1;
  *a1 = result;
  return result;
}
