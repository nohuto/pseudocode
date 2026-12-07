/*
 * XREFs of ??_ECSharedDirect3DResources@CDrawListEntryBatch@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharedDirect3DResources@CDrawListEntryBatch@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrawListEntryBatch::CSharedDirect3DResources *__fastcall CDrawListEntryBatch::CSharedDirect3DResources::`vector deleting destructor'(
        CDrawListEntryBatch::CSharedDirect3DResources *this,
        char a2)
{
  CDrawListEntryBatch::CSharedDirect3DResources::~CSharedDirect3DResources(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
