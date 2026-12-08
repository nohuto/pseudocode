/*
 * XREFs of ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callees:
 *     ?AddToBspPolygonList@CVisual@@IEAAJPEAVCPolygon@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 */

__int64 __fastcall CBspNode::BuildPolygonList(CBspNode *this, struct CVisual *a2)
{
  unsigned __int32 v3; // edi
  char *v4; // rcx
  char **v6; // rsi
  struct CPolygon **i; // rbx
  signed __int32 v9; // eax
  char v10; // [rsp+40h] [rbp+8h]

  v3 = 0;
  v4 = (char *)*((_QWORD *)this + 4);
  v6 = (char **)((char *)this + 40);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 5) - (_QWORD)v4) >> 3) > 1 )
  {
    std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(v4, *v6, (*v6 - v4) >> 3, v10);
  }
  for ( i = (struct CPolygon **)*((_QWORD *)this + 4); i != (struct CPolygon **)*v6; ++i )
  {
    v9 = CVisual::AddToBspPolygonList(a2, *i);
    v3 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xCFu, 0LL);
      return v3;
    }
  }
  return v3;
}
