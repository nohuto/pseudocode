/*
 * XREFs of ??1CCommonRenderingEffect@@MEAA@XZ
 * Callers:
 *     ??_GCProjectedShadowRenderingEffect@@EEAAPEAXI@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 */

void __fastcall CCommonRenderingEffect::~CCommonRenderingEffect(CCommonRenderingEffect *this)
{
  __int64 v1; // rbx
  CDrawListBitmap *v2; // rdi

  v1 = 2LL;
  v2 = (CCommonRenderingEffect *)((char *)this + 64);
  do
  {
    v2 = (CDrawListBitmap *)((char *)v2 - 24);
    CDrawListBitmap::~CDrawListBitmap(v2);
    --v1;
  }
  while ( v1 );
}
