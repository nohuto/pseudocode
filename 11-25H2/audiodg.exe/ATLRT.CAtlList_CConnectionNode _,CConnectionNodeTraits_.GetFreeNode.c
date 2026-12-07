/*
 * XREFs of ?GetFreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXXZ
 * Callers:
 *     ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 *     ?InnerInsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@IEAAJPEAVCConnectionNode@@0I@Z
 * Callees:
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetFreeNode(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdi
  void *v4; // rax
  __int64 v5; // r8
  _QWORD *v6; // rax
  int v7; // r8d
  _QWORD *i; // rcx

  if ( !*(_QWORD *)(a1 + 32) )
  {
    v2 = 24LL * *(unsigned int *)(a1 + 40);
    if ( !is_mul_ok(*(unsigned int *)(a1 + 40), 0x18uLL)
      || (v3 = v2 + 8, v2 + 8 < v2)
      || (v4 = (void *)AERTGetDLLRTHeap(), (v6 = AERTAllocate(v3, v4, v5)) == 0LL) )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    *v6 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v6;
    v7 = *(_DWORD *)(a1 + 40) - 1;
    for ( i = &v6[2 * v7 + 1 + (unsigned int)v7]; v7 >= 0; --v7 )
    {
      *i = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = i;
      i -= 3;
    }
  }
}
