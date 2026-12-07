/*
 * XREFs of ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callees:
 *     ?AddToBspPolygonList@CVisual@@IEAAJPEAVCPolygon@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___
 */

__int64 __fastcall CBspNode::BuildPolygonList(CBspNode *this, struct CVisual *a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  unsigned __int32 v7; // edi
  unsigned __int64 v8; // r8
  struct CPolygon **i; // rbx
  signed __int32 v10; // eax
  char v12; // [rsp+40h] [rbp+8h]

  v6 = (char *)*((_QWORD *)this + 4);
  v7 = 0;
  v8 = (__int64)(*((_QWORD *)this + 5) - (_QWORD)v6) >> 3;
  if ( v8 > 1 )
  {
    LOBYTE(a4) = v12;
    std::_Sort_unchecked_CPolygon______CBspNode::BuildPolygonList_::_5_::_lambda_1___(v6, *((char **)this + 5), v8, a4);
  }
  for ( i = (struct CPolygon **)*((_QWORD *)this + 4); i != *((struct CPolygon ***)this + 5); ++i )
  {
    v10 = CVisual::AddToBspPolygonList(a2, *i);
    v7 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xCFu, 0LL);
      return v7;
    }
  }
  return v7;
}
