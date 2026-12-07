/*
 * XREFs of ??0CCompositionSurface@@QEAA@XZ
 * Callers:
 *     ?ObjectInit@CompositionSurfaceObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 * Callees:
 *     ??0CInterval@CPresentRate@@QEAA@XZ
 */

CCompositionSurface *__fastcall CCompositionSurface::CCompositionSurface(CCompositionSurface *this)
{
  CPresentRate::CInterval *v1; // rdi
  __int64 v3; // rsi
  CCompositionSurface *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v1 = (CCompositionSurface *)((char *)this + 56);
  *(_QWORD *)this = &CCompositionSurface::`vftable';
  v3 = 5LL;
  do
  {
    CPresentRate::CInterval::CInterval(v1);
    v1 = (CPresentRate::CInterval *)((char *)v1 + 8);
    --v3;
  }
  while ( v3 );
  *((_DWORD *)this + 24) = 0;
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 0;
  return result;
}
