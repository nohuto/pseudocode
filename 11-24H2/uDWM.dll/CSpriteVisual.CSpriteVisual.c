/*
 * XREFs of ??0CSpriteVisual@@QEAA@XZ
 * Callers:
 *     ??0CDWriteText@@AEAA@XZ
 *     ??0CSystemBackdropVisual@@QEAA@XZ
 *     ?Create@CCaptureBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CFindMyMouseVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSpriteVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 */

CSpriteVisual *__fastcall CSpriteVisual::CSpriteVisual(CSpriteVisual *this)
{
  CSpriteVisual *v1; // rcx

  CVisual::CVisual(this);
  *(_QWORD *)v1 = &CSpriteVisual::`vftable';
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  *((_QWORD *)v1 + 20) = 0LL;
  return v1;
}
