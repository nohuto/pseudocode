/*
 * XREFs of ??_ECStereoRenderTargetBitmap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStereoRenderTargetBitmap@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CStereoRenderTargetBitmap *__fastcall CStereoRenderTargetBitmap::`vector deleting destructor'(
        CStereoRenderTargetBitmap *this,
        char a2)
{
  CStereoRenderTargetBitmap::~CStereoRenderTargetBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
