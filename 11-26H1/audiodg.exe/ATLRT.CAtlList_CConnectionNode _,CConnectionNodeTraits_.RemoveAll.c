/*
 * XREFs of ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 * Callers:
 *     ??1?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAA@XZ
 *     ??1CProcessingData@@QEAA@XZ
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXPEAVCNode@12@@Z
 *     ?InnerRemove@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@IEAAJPEAVCConnectionNode@@I@Z
 *     ?RemoveAt@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAVCConnectionNode@@XZ
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll(__int64 *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  void *v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rdx

  while ( a1[2] )
  {
    v6 = (__int64 *)*a1;
    if ( !*a1 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    *a1 = *v6;
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::FreeNode((__int64)a1, v6);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[4] = 0LL;
  v2 = (_QWORD *)a1[3];
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      v4 = (void *)AERTGetDLLRTHeap();
      AERTFree(v2, v4, v5);
      v2 = v3;
    }
    while ( v3 );
    a1[3] = 0LL;
  }
}
