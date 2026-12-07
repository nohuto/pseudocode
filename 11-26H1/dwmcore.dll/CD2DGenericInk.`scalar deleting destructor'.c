/*
 * XREFs of ??_GCD2DGenericInk@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DBrush@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DGenericInk *__fastcall CD2DGenericInk::`scalar deleting destructor'(CD2DGenericInk *this, char a2)
{
  CD2DBrush::~CD2DBrush(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
