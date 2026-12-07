/*
 * XREFs of ??_GCD2DContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DContext@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DContext *__fastcall CD2DContext::`scalar deleting destructor'(CD2DContext *this, char a2)
{
  CD2DContext::~CD2DContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
