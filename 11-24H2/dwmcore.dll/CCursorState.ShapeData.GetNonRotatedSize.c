/*
 * XREFs of ?GetNonRotatedSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     _lambda_39668c2dc6e40fe158f11373301c566a_::operator()_std::shared_ptr_CCursorState::ShapeData__std::shared_ptr_CCursorState::ShapeData___
 * Callees:
 *     ?GetSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 */

struct D2D_SIZE_U __fastcall CCursorState::ShapeData::GetNonRotatedSize(CCursorState::ShapeData *this, int *a2)
{
  int v4; // ecx

  CCursorState::ShapeData::GetSize(this, (__int64)a2);
  if ( ((*((_DWORD *)this + 2) - 2) & 0xFFFFFFFD) == 0 )
  {
    v4 = *a2;
    *a2 = a2[1];
    a2[1] = v4;
  }
  return (struct D2D_SIZE_U)a2;
}
