/*
 * XREFs of ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callers:
 *     ??4CProcessingData@@QEAAXAEAV0@@Z
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 * Callees:
 *     ??0CConnectionNode@@QEAA@AEAV0@@Z
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?RemoveHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAVCConnectionNode@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcessingData::CopyEndpointList(__int64 a1, __int64 *a2, __int64 a3)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 result; // rax
  __int64 v7; // rdi
  struct CConnectionNode *v8; // rsi
  CConnectionNode *v9; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h] BYREF
  CConnectionNode *v12; // [rsp+50h] [rbp+8h]
  CConnectionNode *v13; // [rsp+58h] [rbp+10h] BYREF
  CConnectionNode *v14; // [rsp+60h] [rbp+18h]

  while ( a2[2] )
  {
    v5 = (void (__fastcall ***)(_QWORD, __int64))ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveHead(a2);
    if ( v5 )
    {
      (**v5)(v5, 1LL);
    }
  }
  for ( result = *(_QWORD *)(a3 + 8); result; result = v7 )
  {
    v7 = *(_QWORD *)(result + 8);
    v8 = *(struct CConnectionNode **)(result + 16);
    v9 = (CConnectionNode *)CConnectionNode::operator new();
    v14 = v9;
    if ( v9 )
    {
      v9 = CConnectionNode::CConnectionNode(v9, v8);
    }
    v12 = v9;
    v13 = v9;
    if ( v9 )
    {
      try
      {
        ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddHead((struct ATLRT::CAtlPlex **)a2, &v13);
      }
      catch ( ATL::CAtlException v11 )
      {
        (**(void (__fastcall ***)(CConnectionNode *, __int64))v12)(v12, 1LL);
        v10 = v11;
        throw (ATL::CAtlException *)&v10;
      }
    }
  }
  return result;
}
