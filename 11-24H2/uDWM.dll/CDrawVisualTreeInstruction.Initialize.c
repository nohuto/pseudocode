/*
 * XREFs of ?Initialize@CDrawVisualTreeInstruction@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?Create@CDrawVisualTreeInstruction@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

__int64 __fastcall CDrawVisualTreeInstruction::Initialize(CDrawVisualTreeInstruction *this, struct CVisual *a2)
{
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
  return 0LL;
}
