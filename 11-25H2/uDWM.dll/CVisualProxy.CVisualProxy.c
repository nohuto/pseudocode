/*
 * XREFs of ??0CVisualProxy@@QEAA@XZ
 * Callers:
 *     ??$CreateProxy@VCRedirectVisualProxy@@@CCompositor@@IEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCVisualProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualProxy@@@Z
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@XZ
 */

CVisualProxy *__fastcall CVisualProxy::CVisualProxy(CVisualProxy *this)
{
  CVisualProxy *v1; // rcx
  CVisualProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v1;
  *(_QWORD *)v1 = &CVisualProxy::`vftable';
  *((_QWORD *)v1 + 3) = 0LL;
  return result;
}
