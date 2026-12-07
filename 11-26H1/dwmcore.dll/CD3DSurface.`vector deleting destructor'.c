/*
 * XREFs of ??_ECD3DSurface@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD3DSurface@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD3DSurface *__fastcall CD3DSurface::`vector deleting destructor'(CD3DSurface *this, char a2)
{
  CD3DSurface::~CD3DSurface(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
