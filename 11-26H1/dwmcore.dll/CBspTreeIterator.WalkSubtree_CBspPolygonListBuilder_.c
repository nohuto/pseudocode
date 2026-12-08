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
  unsigned __int32 v10; // ebx
  signed __int32 v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  signed __int32 v14; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = 0LL;
  v4 = *(_BYTE *)(a2 + 56) == 0;
  v18 = 0LL;
  v6 = v4;
  *(_DWORD *)(a1 + 28) = v4;
  v9 = CGraphWalker<CBspNode>::GotoPreChild(a1, &v19, a3, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x47u, 0LL);
    return v10;
  }
  if ( v19 )
  {
    v16 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v19, a2, a4, 0);
    v10 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x4Bu, 0LL);
      return v10;
    }
    CGraphWalker<CBspNode>::GotoParent(a1, &v19);
    *(_DWORD *)(a1 + 28) = v6;
  }
  v11 = CBspNode::BuildPolygonList(*(CBspNode **)(a4 + 8), *(struct CVisual **)(a4 + 56));
  v10 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x5Au, 0LL);
  }
  else
  {
    v14 = CGraphWalker<CBspNode>::GotoPostChild(a1, &v18, v12, v13);
    v10 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x5Cu, 0LL);
    }
    else if ( v18 )
    {
      v17 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v18, a2, a4, 0);
      v10 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x60u, 0LL);
      }
      else
      {
        CGraphWalker<CBspNode>::GotoParent(a1, &v19);
      }
    }
  }
  return v10;
}
