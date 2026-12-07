/*
 * XREFs of ??_ECExternalD3DRenderer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExternalD3DRenderer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExternalD3DRenderer *__fastcall CExternalD3DRenderer::`vector deleting destructor'(
        CExternalD3DRenderer *this,
        char a2)
{
  CExternalD3DRenderer::~CExternalD3DRenderer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
