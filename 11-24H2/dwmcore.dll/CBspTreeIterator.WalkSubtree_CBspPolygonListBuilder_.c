/*
 * XREFs of ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callees:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 *     ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 *     ?GotoParent@?$CGraphWalker@VCBspNode@@@@QEAAXPEAPEAVCBspNode@@@Z
 *     ?GotoPostChild@?$CGraphWalker@VCBspNode@@@@QEAAJPEAPEAVCBspNode@@@Z
 *     ?GotoPreChild@?$CGraphWalker@VCBspNode@@@@QEAAJPEAPEAVCBspNode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  BOOL v7; // ebp
  signed __int32 v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int32 v11; // ebx
  signed __int32 v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  signed __int32 v15; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  v7 = *(_BYTE *)(a2 + 56) == 0;
  v20 = 0LL;
  v19 = 0LL;
  *(_DWORD *)(a1 + 28) = v7;
  v8 = CGraphWalker<CBspNode>::GotoPreChild(a1, &v20, a3, a4);
  v11 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x47u, 0LL);
    return v11;
  }
  if ( v20 )
  {
    v17 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v20, a2, a4, 0);
    v11 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x4Bu, 0LL);
      return v11;
    }
    CGraphWalker<CBspNode>::GotoParent(a1, &v20);
    *(_DWORD *)(a1 + 28) = v7;
  }
  v12 = CBspNode::BuildPolygonList(*(CBspNode **)(a4 + 8), *(struct CVisual **)(a4 + 56), v9, v10);
  v11 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x5Au, 0LL);
  }
  else
  {
    v15 = CGraphWalker<CBspNode>::GotoPostChild(a1, &v19, v13, v14);
    v11 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x5Cu, 0LL);
    }
    else if ( v19 )
    {
      v18 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v19, a2, a4, 0);
      v11 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x60u, 0LL);
      }
      else
      {
        CGraphWalker<CBspNode>::GotoParent(a1, &v20);
      }
    }
  }
  return v11;
}
