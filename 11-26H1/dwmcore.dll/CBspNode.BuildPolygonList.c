/*
 * XREFs of ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callees:
 *     ?AddToBspPolygonList@CVisual@@IEAAJPEAVCPolygon@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 */

__int64 __fastcall CBspNode::BuildPolygonList(CBspNode *this, struct CVisual *a2)
{
  char *v4; // rcx
  unsigned __int32 v5; // edi
  unsigned __int64 v6; // r8
  struct CPolygon **i; // rbx
  signed __int32 v8; // eax
  char v10; // [rsp+40h] [rbp+8h]

  v4 = (char *)*((_QWORD *)this + 4);
  v5 = 0;
  v6 = (__int64)(*((_QWORD *)this + 5) - (_QWORD)v4) >> 3;
  if ( v6 > 1 )
  {
    std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(v4, *((char **)this + 5), v6, v10);
  }
  for ( i = (struct CPolygon **)*((_QWORD *)this + 4); i != *((struct CPolygon ***)this + 5); ++i )
  {
    v8 = CVisual::AddToBspPolygonList(a2, *i);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xCFu, 0LL);
      return v5;
    }
  }
  return v5;
}
