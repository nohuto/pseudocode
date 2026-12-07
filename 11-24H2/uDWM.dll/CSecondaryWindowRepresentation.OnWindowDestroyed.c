/*
 * XREFs of ?OnWindowDestroyed@CSecondaryWindowRepresentation@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@QEAAXPEAVCSecondaryWindowRepresentation@@@Z
 */

void __fastcall CSecondaryWindowRepresentation::OnWindowDestroyed(__m128i *this, struct CWindowData *a2)
{
  CWindowData::RemoveSecondaryWindowRepresentation(a2, this);
  if ( a2 == (struct CWindowData *)this[2].m128i_i64[0] )
  {
    this[2].m128i_i64[0] = 0LL;
    this[10].m128i_i8[0] = 0;
  }
}
