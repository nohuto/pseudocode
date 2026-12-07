/*
 * XREFs of ?GetParentInputSink@CInputSinkContext@@KAPEAXPEBVCVisual@@@Z
 * Callers:
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 * Callees:
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?HasInputSink@CVisual@@QEBA_NXZ
 */

CVisual *__fastcall CInputSinkContext::GetParentInputSink(const struct CVisual *a1)
{
  CVisual *v1; // r11
  CVisual *v2; // r10
  __int64 v3; // r10

  v1 = 0LL;
  if ( (*((_BYTE *)a1 + 106) & 0x40) != 0 )
  {
    v2 = (CVisual *)*((_QWORD *)a1 + 11);
    while ( v2 )
    {
      if ( CVisual::HasInputSink(v2) )
      {
        return (CVisual *)CVisual::GetInputHandle((CVisual *)v3);
      }
      if ( (*(_BYTE *)(v3 + 106) & 0x40) != 0 )
      {
        v2 = *(CVisual **)(v3 + 88);
      }
      else
      {
        v2 = v1;
      }
    }
  }
  return v1;
}
