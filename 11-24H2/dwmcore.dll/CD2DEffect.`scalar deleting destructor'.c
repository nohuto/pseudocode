/*
 * XREFs of ??_GCD2DEffect@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DEffect@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DEffect *__fastcall CD2DEffect::`scalar deleting destructor'(CD2DEffect *this, char a2)
{
  CD2DEffect::~CD2DEffect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
