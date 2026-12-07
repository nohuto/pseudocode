/*
 * XREFs of ??_GCComputeScribbleRenderer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CComputeScribbleRenderer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CComputeScribbleRenderer *__fastcall CComputeScribbleRenderer::`scalar deleting destructor'(
        CComputeScribbleRenderer *this,
        char a2)
{
  CComputeScribbleRenderer::~CComputeScribbleRenderer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
