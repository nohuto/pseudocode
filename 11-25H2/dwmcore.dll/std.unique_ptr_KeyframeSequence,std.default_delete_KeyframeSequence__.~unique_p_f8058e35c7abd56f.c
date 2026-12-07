/*
 * XREFs of ??1?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 */

void __fastcall std::unique_ptr<KeyframeSequence>::~unique_ptr<KeyframeSequence>(KeyframeSequence **a1)
{
  KeyframeSequence *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    KeyframeSequence::RemoveAllKeyFrames(*a1);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease((CPolygonBuilder **)v1 + 8);
    operator delete(v1);
  }
}
