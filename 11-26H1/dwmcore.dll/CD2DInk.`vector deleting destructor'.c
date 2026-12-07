/*
 * XREFs of ??_ECD2DInk@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DInk@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DInk *__fastcall CD2DInk::`vector deleting destructor'(CD2DInk *this, char a2)
{
  CD2DInk::~CD2DInk(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
