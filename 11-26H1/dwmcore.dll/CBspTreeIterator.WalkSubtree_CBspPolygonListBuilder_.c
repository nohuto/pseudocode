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
  bool v4; // zf
  BOOL v6; // ebp
  signed __int32 v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int32 v12; // ebx
  signed __int32 v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  signed __int32 v16; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+60h] [rbp+18h] BYREF

  v21 = 0LL;
  v4 = *(_BYTE *)(a2 + 56) == 0;
  v20 = 0LL;
  v6 = v4;
  *(_DWORD *)(a1 + 28) = v4;
  v9 = CGraphWalker<CBspNode>::GotoPreChild(a1, &v21, a3, a4);
  v12 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x47u, 0LL);
    return v12;
  }
  if ( v21 )
  {
    v18 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v21, a2, a4, 0);
    v12 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x4Bu, 0LL);
      return v12;
    }
    CGraphWalker<CBspNode>::GotoParent(a1, &v21);
    *(_DWORD *)(a1 + 28) = v6;
  }
  v13 = CBspNode::BuildPolygonList(*(CBspNode **)(a4 + 8), *(struct CVisual **)(a4 + 56), v10, v11);
  v12 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x5Au, 0LL);
  }
  else
  {
    v16 = CGraphWalker<CBspNode>::GotoPostChild(a1, &v20, v14, v15);
    v12 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x5Cu, 0LL);
    }
    else if ( v20 )
    {
      v19 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v20, a2, a4, 0);
      v12 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x60u, 0LL);
      }
      else
      {
        CGraphWalker<CBspNode>::GotoParent(a1, &v21);
      }
    }
  }
  return v12;
}
