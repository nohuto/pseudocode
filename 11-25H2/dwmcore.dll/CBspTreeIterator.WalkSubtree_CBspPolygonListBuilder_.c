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
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  signed __int32 v13; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = a3;
  v7 = *(_BYTE *)(a2 + 56) == 0;
  v18 = 0LL;
  v17 = 0LL;
  *(_DWORD *)(a1 + 28) = v7;
  v8 = CGraphWalker<CBspNode>::GotoPreChild(a1, &v18, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x47u, 0LL);
    return v9;
  }
  if ( v18 )
  {
    v15 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v18, a2, a4, 0);
    v9 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x4Bu, 0LL);
      return v9;
    }
    CGraphWalker<CBspNode>::GotoParent(a1, &v18);
    *(_DWORD *)(a1 + 28) = v7;
  }
  v10 = CBspNode::BuildPolygonList(*(CBspNode **)(a4 + 8), *(struct CVisual **)(a4 + 56));
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x5Au, 0LL);
  }
  else
  {
    v13 = CGraphWalker<CBspNode>::GotoPostChild(a1, &v17, v11, v12);
    v9 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x5Cu, 0LL);
    }
    else if ( v17 )
    {
      v16 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v17, a2, a4, 0);
      v9 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x60u, 0LL);
      }
      else
      {
        CGraphWalker<CBspNode>::GotoParent(a1, &v18);
      }
    }
  }
  return v9;
}
